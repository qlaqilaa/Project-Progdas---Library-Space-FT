/********************************************************************************
** Form generated from reading UI file 'mainwindowadmin.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOWADMIN_H
#define UI_MAINWINDOWADMIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindowAdmin
{
public:
    QWidget *centralwidget;
    QGraphicsView *rectangleAdmin;
    QLabel *apkLabelName;
    QPushButton *dashboardButton;
    QPushButton *viewRequestButton;
    QPushButton *infoRuanganButton;
    QPushButton *logOutButton;
    QLabel *apkLabelName_2;
    QTableWidget *inventoryTable;
    QPushButton *addListButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindowAdmin)
    {
        if (MainWindowAdmin->objectName().isEmpty())
            MainWindowAdmin->setObjectName("MainWindowAdmin");
        MainWindowAdmin->resize(800, 600);
        MainWindowAdmin->setMaximumSize(QSize(800, 600));
        centralwidget = new QWidget(MainWindowAdmin);
        centralwidget->setObjectName("centralwidget");
        rectangleAdmin = new QGraphicsView(centralwidget);
        rectangleAdmin->setObjectName("rectangleAdmin");
        rectangleAdmin->setGeometry(QRect(0, 0, 171, 591));
        rectangleAdmin->setStyleSheet(QString::fromUtf8("background-color:rgb(69, 69, 69);"));
        apkLabelName = new QLabel(centralwidget);
        apkLabelName->setObjectName("apkLabelName");
        apkLabelName->setGeometry(QRect(20, 20, 121, 31));
        apkLabelName->setStyleSheet(QString::fromUtf8("font: 700 12pt \"Comic Sans MS\";"));
        apkLabelName->setAlignment(Qt::AlignmentFlag::AlignCenter);
        dashboardButton = new QPushButton(centralwidget);
        dashboardButton->setObjectName("dashboardButton");
        dashboardButton->setGeometry(QRect(10, 100, 151, 31));
        dashboardButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 0);\n"
"color: (0, 0, 0);"));
        viewRequestButton = new QPushButton(centralwidget);
        viewRequestButton->setObjectName("viewRequestButton");
        viewRequestButton->setGeometry(QRect(10, 140, 151, 31));
        viewRequestButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        infoRuanganButton = new QPushButton(centralwidget);
        infoRuanganButton->setObjectName("infoRuanganButton");
        infoRuanganButton->setGeometry(QRect(10, 180, 151, 31));
        infoRuanganButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color:rgb(0, 0, 0);"));
        logOutButton = new QPushButton(centralwidget);
        logOutButton->setObjectName("logOutButton");
        logOutButton->setGeometry(QRect(10, 520, 151, 31));
        logOutButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
"color: rgb(0, 0, 0);"));
        apkLabelName_2 = new QLabel(centralwidget);
        apkLabelName_2->setObjectName("apkLabelName_2");
        apkLabelName_2->setGeometry(QRect(190, 20, 271, 61));
        apkLabelName_2->setStyleSheet(QString::fromUtf8("font: 700 26pt \"Comic Sans MS\";\n"
"color : rgb(255, 255, 255);"));
        apkLabelName_2->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignVCenter);
        inventoryTable = new QTableWidget(centralwidget);
        if (inventoryTable->columnCount() < 5)
            inventoryTable->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        inventoryTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        inventoryTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        inventoryTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        inventoryTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        inventoryTable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        inventoryTable->setObjectName("inventoryTable");
        inventoryTable->setGeometry(QRect(200, 100, 571, 361));
        inventoryTable->setStyleSheet(QString::fromUtf8(""));
        inventoryTable->setRowCount(0);
        inventoryTable->setColumnCount(5);
        inventoryTable->horizontalHeader()->setMinimumSectionSize(20);
        inventoryTable->horizontalHeader()->setDefaultSectionSize(112);
        inventoryTable->verticalHeader()->setDefaultSectionSize(30);
        addListButton = new QPushButton(centralwidget);
        addListButton->setObjectName("addListButton");
        addListButton->setGeometry(QRect(649, 517, 121, 31));
        MainWindowAdmin->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindowAdmin);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindowAdmin->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindowAdmin);
        statusbar->setObjectName("statusbar");
        MainWindowAdmin->setStatusBar(statusbar);

        retranslateUi(MainWindowAdmin);

        QMetaObject::connectSlotsByName(MainWindowAdmin);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindowAdmin)
    {
        MainWindowAdmin->setWindowTitle(QCoreApplication::translate("MainWindowAdmin", "MainWindow", nullptr));
        apkLabelName->setText(QCoreApplication::translate("MainWindowAdmin", "Simaster YNext", nullptr));
        dashboardButton->setText(QCoreApplication::translate("MainWindowAdmin", "Dashboard", nullptr));
        viewRequestButton->setText(QCoreApplication::translate("MainWindowAdmin", "View Request", nullptr));
        infoRuanganButton->setText(QCoreApplication::translate("MainWindowAdmin", "Info", nullptr));
        logOutButton->setText(QCoreApplication::translate("MainWindowAdmin", "LogOut", nullptr));
        apkLabelName_2->setText(QCoreApplication::translate("MainWindowAdmin", "Welcome Admin", nullptr));
        QTableWidgetItem *___qtablewidgetitem = inventoryTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindowAdmin", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = inventoryTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindowAdmin", "Lantai", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = inventoryTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindowAdmin", "Peminjam", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = inventoryTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindowAdmin", "Status", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = inventoryTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindowAdmin", "Aksi", nullptr));
        addListButton->setText(QCoreApplication::translate("MainWindowAdmin", "Add List", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindowAdmin: public Ui_MainWindowAdmin {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOWADMIN_H
