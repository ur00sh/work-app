/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLineEdit *inputSum;
    QLabel *label_2;
    QLineEdit *resultPercent;
    QLabel *label_3;
    QLineEdit *resultDifference;
    QPushButton *calculateButton;
    QPushButton *resetButton;
    QMenuBar *menubar;
    QMenu *menuPutarine;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(300, 400);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(110, 10, 71, 16));
        inputSum = new QLineEdit(centralwidget);
        inputSum->setObjectName("inputSum");
        inputSum->setGeometry(QRect(90, 30, 113, 22));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(120, 100, 51, 16));
        resultPercent = new QLineEdit(centralwidget);
        resultPercent->setObjectName("resultPercent");
        resultPercent->setGeometry(QRect(90, 120, 113, 22));
        resultPercent->setReadOnly(true);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(120, 180, 41, 16));
        resultDifference = new QLineEdit(centralwidget);
        resultDifference->setObjectName("resultDifference");
        resultDifference->setGeometry(QRect(90, 200, 113, 22));
        resultDifference->setReadOnly(true);
        calculateButton = new QPushButton(centralwidget);
        calculateButton->setObjectName("calculateButton");
        calculateButton->setGeometry(QRect(110, 260, 75, 24));
        resetButton = new QPushButton(centralwidget);
        resetButton->setObjectName("resetButton");
        resetButton->setGeometry(QRect(110, 310, 75, 24));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menuPutarine = new QMenu(menubar);
        menuPutarine->setObjectName("menuPutarine");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuPutarine->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Unesi sumu", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Procenat", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Razlika", nullptr));
        calculateButton->setText(QCoreApplication::translate("MainWindow", "Izra\304\215unaj", nullptr));
        resetButton->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        menuPutarine->setTitle(QCoreApplication::translate("MainWindow", "Putarine", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
