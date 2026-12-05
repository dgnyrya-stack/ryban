#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QList>
#include <QPixmap>
#include <QString>

namespace Ui {
class MainWindow;
}

struct Grenade {
    QString map;
    QString type;
    QString name;
    QString from;
    QString to;
    QString side;
    QString text;
    QString image;
    QString link;
};

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_mapBox_currentIndexChanged(int index);
    void on_typeBox_currentIndexChanged(int index);
    void on_sideBox_currentIndexChanged(int index);
    void on_searchEdit_textChanged(const QString &text);
    void on_nadeList_currentRowChanged(int row);
    void on_backButton_clicked();
    void on_nextButton_clicked();
    void on_clearButton_clicked();
    void on_guideButton_clicked();
    void on_randomButton_clicked();
    void on_actionAbout_triggered();
    void on_actionQt_triggered();
    void on_actionExit_triggered();

protected:
    void resizeEvent(QResizeEvent *event) override;

private:
    Ui::MainWindow *ui;
    QList<Grenade> grenades;
    QList<int> numbers;
    QPixmap picture;

    void loadData();
    void showList();
    void showPicture();
    void showGrenade(int row);
    void clearInfo();
    int selectedNumber() const;
    bool matches(const Grenade &g) const;
};

#endif
