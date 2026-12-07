/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.4.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionExit;
    QAction *actionAbout;
    QAction *actionQt;
    QWidget *centralwidget;
    QVBoxLayout *mainLayout;
    QHBoxLayout *topLayout;
    QLabel *mapLabel;
    QComboBox *mapBox;
    QLabel *typeLabel;
    QComboBox *typeBox;
    QLabel *sideLabel;
    QComboBox *sideBox;
    QSpacerItem *topSpacer;
    QHBoxLayout *middleLayout;
    QVBoxLayout *leftLayout;
    QLabel *listLabel;
    QLineEdit *searchEdit;
    QPushButton *clearButton;
    QListWidget *nadeList;
    QVBoxLayout *rightLayout;
    QLabel *titleLabel;
    QLabel *imageLabel;
    QLabel *infoLabel;
    QPushButton *guideButton;
    QHBoxLayout *bottomLayout;
    QPushButton *randomButton;
    QPushButton *backButton;
    QLabel *countLabel;
    QPushButton *nextButton;
    QMenuBar *menubar;
    QMenu *fileMenu;
    QMenu *helpMenu;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(950, 740);
        MainWindow->setMinimumSize(QSize(700, 590));
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        actionAbout = new QAction(MainWindow);
        actionAbout->setObjectName("actionAbout");
        actionQt = new QAction(MainWindow);
        actionQt->setObjectName("actionQt");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        mainLayout = new QVBoxLayout(centralwidget);
        mainLayout->setObjectName("mainLayout");
        topLayout = new QHBoxLayout();
        topLayout->setObjectName("topLayout");
        mapLabel = new QLabel(centralwidget);
        mapLabel->setObjectName("mapLabel");

        topLayout->addWidget(mapLabel);

        mapBox = new QComboBox(centralwidget);
        mapBox->addItem(QString());
        mapBox->addItem(QString());
        mapBox->addItem(QString());
        mapBox->addItem(QString());
        mapBox->setObjectName("mapBox");

        topLayout->addWidget(mapBox);

        typeLabel = new QLabel(centralwidget);
        typeLabel->setObjectName("typeLabel");

        topLayout->addWidget(typeLabel);

        typeBox = new QComboBox(centralwidget);
        typeBox->addItem(QString());
        typeBox->addItem(QString());
        typeBox->addItem(QString());
        typeBox->addItem(QString());
        typeBox->addItem(QString());
        typeBox->setObjectName("typeBox");

        topLayout->addWidget(typeBox);

        sideLabel = new QLabel(centralwidget);
        sideLabel->setObjectName("sideLabel");

        topLayout->addWidget(sideLabel);

        sideBox = new QComboBox(centralwidget);
        sideBox->addItem(QString());
        sideBox->addItem(QString());
        sideBox->addItem(QString());
        sideBox->setObjectName("sideBox");

        topLayout->addWidget(sideBox);

        topSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        topLayout->addItem(topSpacer);


        mainLayout->addLayout(topLayout);

        middleLayout = new QHBoxLayout();
        middleLayout->setObjectName("middleLayout");
        leftLayout = new QVBoxLayout();
        leftLayout->setObjectName("leftLayout");
        listLabel = new QLabel(centralwidget);
        listLabel->setObjectName("listLabel");

        leftLayout->addWidget(listLabel);

        searchEdit = new QLineEdit(centralwidget);
        searchEdit->setObjectName("searchEdit");

        leftLayout->addWidget(searchEdit);

        clearButton = new QPushButton(centralwidget);
        clearButton->setObjectName("clearButton");

        leftLayout->addWidget(clearButton);

        nadeList = new QListWidget(centralwidget);
        nadeList->setObjectName("nadeList");
        nadeList->setMinimumSize(QSize(210, 0));

        leftLayout->addWidget(nadeList);


        middleLayout->addLayout(leftLayout);

        rightLayout = new QVBoxLayout();
        rightLayout->setObjectName("rightLayout");
        titleLabel = new QLabel(centralwidget);
        titleLabel->setObjectName("titleLabel");
        QFont font;
        font.setPointSize(15);
        font.setBold(true);
        titleLabel->setFont(font);
        titleLabel->setWordWrap(true);

        rightLayout->addWidget(titleLabel);

        imageLabel = new QLabel(centralwidget);
        imageLabel->setObjectName("imageLabel");
        QSizePolicy sizePolicy(QSizePolicy::Ignored, QSizePolicy::Ignored);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(imageLabel->sizePolicy().hasHeightForWidth());
        imageLabel->setSizePolicy(sizePolicy);
        imageLabel->setMinimumSize(QSize(300, 260));
        imageLabel->setAlignment(Qt::AlignCenter);

        rightLayout->addWidget(imageLabel);

        infoLabel = new QLabel(centralwidget);
        infoLabel->setObjectName("infoLabel");
        infoLabel->setWordWrap(true);
        infoLabel->setTextFormat(Qt::PlainText);

        rightLayout->addWidget(infoLabel);

        guideButton = new QPushButton(centralwidget);
        guideButton->setObjectName("guideButton");

        rightLayout->addWidget(guideButton);

        rightLayout->setStretch(1, 1);

        middleLayout->addLayout(rightLayout);

        middleLayout->setStretch(0, 1);
        middleLayout->setStretch(1, 3);

        mainLayout->addLayout(middleLayout);

        bottomLayout = new QHBoxLayout();
        bottomLayout->setObjectName("bottomLayout");
        randomButton = new QPushButton(centralwidget);
        randomButton->setObjectName("randomButton");

        bottomLayout->addWidget(randomButton);

        backButton = new QPushButton(centralwidget);
        backButton->setObjectName("backButton");

        bottomLayout->addWidget(backButton);

        countLabel = new QLabel(centralwidget);
        countLabel->setObjectName("countLabel");
        countLabel->setAlignment(Qt::AlignCenter);

        bottomLayout->addWidget(countLabel);

        nextButton = new QPushButton(centralwidget);
        nextButton->setObjectName("nextButton");

        bottomLayout->addWidget(nextButton);


        mainLayout->addLayout(bottomLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        fileMenu = new QMenu(menubar);
        fileMenu->setObjectName("fileMenu");
        helpMenu = new QMenu(menubar);
        helpMenu->setObjectName("helpMenu");
        MainWindow->setMenuBar(menubar);

        menubar->addAction(fileMenu->menuAction());
        menubar->addAction(helpMenu->menuAction());
        fileMenu->addAction(actionExit);
        helpMenu->addAction(actionAbout);
        helpMenu->addAction(actionQt);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\240\320\260\321\201\320\272\320\270\320\264\320\272\320\270 CS2", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        actionAbout->setText(QCoreApplication::translate("MainWindow", "\320\236 \320\277\321\200\320\276\320\263\321\200\320\260\320\274\320\274\320\265", nullptr));
        actionQt->setText(QCoreApplication::translate("MainWindow", "\320\236 Qt", nullptr));
        mapLabel->setText(QCoreApplication::translate("MainWindow", "\320\232\320\260\321\200\321\202\320\260:", nullptr));
        mapBox->setItemText(0, QCoreApplication::translate("MainWindow", "Mirage", nullptr));
        mapBox->setItemText(1, QCoreApplication::translate("MainWindow", "Dust II", nullptr));
        mapBox->setItemText(2, QCoreApplication::translate("MainWindow", "Nuke", nullptr));
        mapBox->setItemText(3, QCoreApplication::translate("MainWindow", "Train", nullptr));

        typeLabel->setText(QCoreApplication::translate("MainWindow", "\320\223\321\200\320\260\320\275\320\260\321\202\320\260:", nullptr));
        typeBox->setItemText(0, QCoreApplication::translate("MainWindow", "\320\222\321\201\320\265", nullptr));
        typeBox->setItemText(1, QCoreApplication::translate("MainWindow", "\320\241\320\274\320\276\320\272", nullptr));
        typeBox->setItemText(2, QCoreApplication::translate("MainWindow", "\320\244\320\273\320\265\321\210\320\272\320\260", nullptr));
        typeBox->setItemText(3, QCoreApplication::translate("MainWindow", "\320\234\320\276\320\273\320\276\321\202\320\276\320\262", nullptr));
        typeBox->setItemText(4, QCoreApplication::translate("MainWindow", "\320\236\321\201\320\272\320\276\320\273\320\276\321\207\320\275\320\260\321\217", nullptr));

        sideLabel->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\320\276\321\200\320\276\320\275\320\260:", nullptr));
        sideBox->setItemText(0, QCoreApplication::translate("MainWindow", "\320\222\321\201\320\265", nullptr));
        sideBox->setItemText(1, QCoreApplication::translate("MainWindow", "T", nullptr));
        sideBox->setItemText(2, QCoreApplication::translate("MainWindow", "CT", nullptr));

        listLabel->setText(QCoreApplication::translate("MainWindow", "\320\241\320\277\320\270\321\201\320\276\320\272 \321\200\320\260\321\201\320\272\320\270\320\264\320\276\320\272", nullptr));
        searchEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\320\237\320\276\320\270\321\201\320\272", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "\320\241\320\261\321\200\320\276\321\201\320\270\321\202\321\214 \321\204\320\270\320\273\321\214\321\202\321\200\321\213", nullptr));
        titleLabel->setText(QCoreApplication::translate("MainWindow", "\320\240\320\260\321\201\320\272\320\270\320\264\320\272\320\260", nullptr));
        imageLabel->setText(QString());
        infoLabel->setText(QCoreApplication::translate("MainWindow", "\320\236\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
        guideButton->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\320\272\321\200\321\213\321\202\321\214 \320\263\320\260\320\271\320\264", nullptr));
        randomButton->setText(QCoreApplication::translate("MainWindow", "\320\241\320\273\321\203\321\207\320\260\320\271\320\275\320\260\321\217", nullptr));
        backButton->setText(QCoreApplication::translate("MainWindow", "\320\235\320\260\320\267\320\260\320\264", nullptr));
        countLabel->setText(QCoreApplication::translate("MainWindow", "0 / 0", nullptr));
        nextButton->setText(QCoreApplication::translate("MainWindow", "\320\224\320\260\320\273\320\265\320\265", nullptr));
        fileMenu->setTitle(QCoreApplication::translate("MainWindow", "\320\244\320\260\320\271\320\273", nullptr));
        helpMenu->setTitle(QCoreApplication::translate("MainWindow", "\320\241\320\277\321\200\320\260\320\262\320\272\320\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
