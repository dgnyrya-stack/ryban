#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QApplication>
#include <QDesktopServices>
#include <QFile>
#include <QMessageBox>
#include <QRandomGenerator>
#include <QResizeEvent>
#include <QSignalBlocker>
#include <QStringList>
#include <QUrl>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    loadData();
    showList();
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::loadData() {
    QFile file(":/data.txt");
    if (!file.open(QIODevice::ReadOnly)) {
        QMessageBox::warning(this, "Ошибка", "Не удалось открыть список раскидок.");
        return;
    }

    while (!file.atEnd()) {
        QString line = QString::fromUtf8(file.readLine()).trimmed();
        QStringList parts = line.split('|');
        if (parts.size() != 9)
            continue;

        Grenade g;
        g.map = parts[0];
        g.type = parts[1];

        g.name = parts[2];

        g.from = parts[3];

        g.to = parts[4];

        g.side = parts[5];

        g.text = parts[6];

        g.image = parts[7];

        g.link = parts[8];

        grenades.append(g);
    }
}

bool MainWindow::matches(const Grenade &g) const {
    if (g.map != ui->mapBox->currentText())
        return false;

    if (ui->typeBox->currentIndex() != 0 && g.type != ui->typeBox->currentText())
        return false;

    if (ui->sideBox->currentIndex() != 0 && g.side != ui->sideBox->currentText())
        return false;

    QString search = ui->searchEdit->text().trimmed();
    QString text = g.name + " " + g.from + " " + g.to;
    return text.contains(search, Qt::CaseInsensitive);
}

void MainWindow::showList() {
    QSignalBlocker block(ui->nadeList);
    ui->nadeList->clear();
    numbers.clear();

    for (int i = 0; i < grenades.size(); i++) {
        if (matches(grenades[i])) {
            numbers.append(i);
            ui->nadeList->addItem(grenades[i].name);
        }
    }

    if (numbers.isEmpty()) {
        clearInfo();
        return;
    }

    ui->nadeList->setCurrentRow(0);
    showGrenade(0);
}

void MainWindow::clearInfo() {
    picture = QPixmap();
    ui->imageLabel->clear();
    ui->titleLabel->setText("Ничего не найдено");

    ui->infoLabel->clear();

    ui->countLabel->setText("0 / 0");
    ui->backButton->setEnabled(false);

    ui->nextButton->setEnabled(false);

    ui->guideButton->setEnabled(false);

    ui->randomButton->setEnabled(false);
}

void MainWindow::showGrenade(int row) {
    if (row < 0 || row >= numbers.size()) {
        clearInfo();
        return;
    }

    Grenade g = grenades[numbers[row]];
    ui->titleLabel->setText(g.name);

    QString info = "Граната: " + g.type + "\n";

    info += "Сторона: " + g.side + "\n";




    info += "Откуда: " + g.from + "\n";




    info += "Куда: " + g.to + "\n\n";
    info += g.text;
    ui->infoLabel->setText(info);



    picture.load(":/" + g.image);
    showPicture();

    ui->countLabel->setText(QString::number(row + 1) + " / " + QString::number(numbers.size()));

    ui->backButton->setEnabled(row > 0);


    ui->nextButton->setEnabled(row < numbers.size() - 1);


    ui->guideButton->setEnabled(!g.link.isEmpty());

     ui->randomButton->setEnabled(numbers.size() > 1);
}





void MainWindow::showPicture() {
    if (picture.isNull()) {
        if (selectedNumber() != -1)
            ui->imageLabel->setText("Нет картинки");
        return;
    }

    QPixmap small = picture.scaled(ui->imageLabel->size(),
                                   Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->imageLabel->setPixmap(small);
}




void MainWindow::resizeEvent(QResizeEvent *event) {
    QMainWindow::resizeEvent(event);
    showPicture();
}

int MainWindow::selectedNumber() const {
    int row = ui->nadeList->currentRow();
    if (row < 0 || row >= numbers.size())
        return -1;
    return numbers[row];

}

void MainWindow::on_mapBox_currentIndexChanged(int) {
    showList();
}

void MainWindow::on_typeBox_currentIndexChanged(int) {
    showList();
}

void MainWindow::on_sideBox_currentIndexChanged(int) {
    showList();
}

void MainWindow::on_searchEdit_textChanged(const QString &) {
    showList();
}

void MainWindow::on_nadeList_currentRowChanged(int row) {
    showGrenade(row);
}

void MainWindow::on_backButton_clicked() {
    int row = ui->nadeList->currentRow();
    if (row > 0)
        ui->nadeList->setCurrentRow(row - 1);
}

void MainWindow::on_nextButton_clicked() {
    int row = ui->nadeList->currentRow();
    if (row >= 0 && row + 1 < numbers.size())
        ui->nadeList->setCurrentRow(row + 1);
}

void MainWindow::on_clearButton_clicked() {
    QSignalBlocker type(ui->typeBox);

    QSignalBlocker side(ui->sideBox);

    QSignalBlocker search(ui->searchEdit);

    ui->typeBox->setCurrentIndex(0);

    ui->sideBox->setCurrentIndex(0);

    ui->searchEdit->clear();

    showList();
}

void MainWindow::on_guideButton_clicked() {
    int i = selectedNumber();
    if (i == -1)
        return;

    if (!QDesktopServices::openUrl(QUrl(grenades[i].link)))
        QMessageBox::warning(this, "Ошибка", "Не удалось открыть гайд.");
}

void MainWindow::on_randomButton_clicked() {
    if (numbers.size() < 2)
        return;

    int row = QRandomGenerator::global()->bounded(int(numbers.size()) - 1);
    if (row >= ui->nadeList->currentRow())
        row++;
    ui->nadeList->setCurrentRow(row);
}

void MainWindow::on_actionAbout_triggered() {
    QString text = "Раскидки CS2. Версия 1.0\n\n";

    text += "Mirage, Dust II, Nuke и Train.\n";

    text += "Учебное приложение на C++ и Qt.\n";

    text += "Картинки показывают примерные места броска.\n";

    text += "Counter-Strike 2 — игра Valve.";

    QMessageBox::about(this, "О программе", text);
}

void MainWindow::on_actionQt_triggered() {
    QApplication::aboutQt();
}

void MainWindow::on_actionExit_triggered() {
    close();
}
