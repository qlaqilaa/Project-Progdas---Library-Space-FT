/********************************************************************************
** Form generated from reading UI file 'listrequest.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LISTREQUEST_H
#define UI_LISTREQUEST_H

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

class Ui_ListRequest
{
public:
    QWidget *centralwidget;
    QGraphicsView *rectangleAdmin;
    QLabel *apkLabelName;
    QPushButton *listRequestButton;
    QPushButton *backButton;
    QLabel *apkLabelName_2;
    QTableWidget *inventoryTable;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *ListRequest)
    {
        if (ListRequest->objectName().isEmpty())
            ListRequest->setObjectName("ListRequest");
        ListRequest->resize(800, 600);
        ListRequest->setMaximumSize(QSize(800, 600));
        centralwidget = new QWidget(ListRequest);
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
        listRequestButton = new QPushButton(centralwidget);
        listRequestButton->setObjectName("listRequestButton");
        listRequestButton->setGeometry(QRect(10, 140, 151, 31));
        listRequestButton->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 0);\n"
"color: rgb(255, 255, 255);"));
        backButton = new QPushButton(centralwidget);
        backButton->setObjectName("backButton");
        backButton->setGeometry(QRect(10, 520, 151, 31));
        backButton->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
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
        ListRequest->setCentralWidget(centralwidget);
        menubar = new QMenuBar(ListRequest);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        ListRequest->setMenuBar(menubar);
        statusbar = new QStatusBar(ListRequest);
        statusbar->setObjectName("statusbar");
        ListRequest->setStatusBar(statusbar);

        retranslateUi(ListRequest);

        QMetaObject::connectSlotsByName(ListRequest);
    } // setupUi

    void retranslateUi(QMainWindow *ListRequest)
    {
        ListRequest->setWindowTitle(QCoreApplication::translate("ListRequest", "MainWindow", nullptr));
        apkLabelName->setText(QCoreApplication::translate("ListRequest", "Simaster YNext", nullptr));
        listRequestButton->setText(QCoreApplication::translate("ListRequest", "List Request", nullptr));
        backButton->setText(QCoreApplication::translate("ListRequest", "Back", nullptr));
        apkLabelName_2->setText(QCoreApplication::translate("ListRequest", "Welcome User", nullptr));
        QTableWidgetItem *___qtablewidgetitem = inventoryTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("ListRequest", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = inventoryTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("ListRequest", "Lantai", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = inventoryTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("ListRequest", "Peminjam", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = inventoryTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("ListRequest", "Status", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = inventoryTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("ListRequest", "Aksi", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ListRequest: public Ui_ListRequest {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LISTREQUEST_H
