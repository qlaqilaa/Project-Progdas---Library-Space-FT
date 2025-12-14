/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGraphicsView *graphicsView;
    QLabel *welcomeLabel;
    QLabel *signInLabel;
    QLabel *pleaseLabel;
    QLineEdit *usernameLineEdit;
    QLineEdit *passwordLineEdit;
    QPushButton *logInButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        MainWindow->setMaximumSize(QSize(800, 600));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        graphicsView = new QGraphicsView(centralwidget);
        graphicsView->setObjectName("graphicsView");
        graphicsView->setGeometry(QRect(0, 0, 256, 601));
        graphicsView->setStyleSheet(QString::fromUtf8("background-color: rgb(91, 91, 91);"));
        welcomeLabel = new QLabel(centralwidget);
        welcomeLabel->setObjectName("welcomeLabel");
        welcomeLabel->setGeometry(QRect(10, 200, 221, 101));
        welcomeLabel->setStyleSheet(QString::fromUtf8("font: 700 26pt \"Comic Sans MS\";\n"
"color: rgb(255, 255, 255);"));
        signInLabel = new QLabel(centralwidget);
        signInLabel->setObjectName("signInLabel");
        signInLabel->setGeometry(QRect(281, 180, 531, 101));
        signInLabel->setMinimumSize(QSize(531, 101));
        signInLabel->setStyleSheet(QString::fromUtf8("font: 700 26pt \"Comic Sans MS\";\n"
"color:rgb(255, 255, 255);"));
        signInLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        pleaseLabel = new QLabel(centralwidget);
        pleaseLabel->setObjectName("pleaseLabel");
        pleaseLabel->setGeometry(QRect(281, 250, 531, 31));
        pleaseLabel->setMinimumSize(QSize(531, 21));
        pleaseLabel->setStyleSheet(QString::fromUtf8("font: 200 15pt \"Comic Sans MS\";\n"
"color:rgb(255, 255, 255);"));
        pleaseLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        usernameLineEdit = new QLineEdit(centralwidget);
        usernameLineEdit->setObjectName("usernameLineEdit");
        usernameLineEdit->setGeometry(QRect(361, 300, 371, 31));
        passwordLineEdit = new QLineEdit(centralwidget);
        passwordLineEdit->setObjectName("passwordLineEdit");
        passwordLineEdit->setGeometry(QRect(361, 340, 371, 31));
        logInButton = new QPushButton(centralwidget);
        logInButton->setObjectName("logInButton");
        logInButton->setGeometry(QRect(360, 390, 371, 31));
        logInButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 0);\n"
"color: rgb(255, 255, 255);"));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        welcomeLabel->setText(QCoreApplication::translate("MainWindow", "Welcome to,", nullptr));
        signInLabel->setText(QCoreApplication::translate("MainWindow", "Sign In to Your Account", nullptr));
        pleaseLabel->setText(QCoreApplication::translate("MainWindow", "Please use your registered account :)", nullptr));
        usernameLineEdit->setText(QString());
        usernameLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Username", nullptr));
        passwordLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Password", nullptr));
        logInButton->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
