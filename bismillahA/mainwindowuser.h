#ifndef MAINWINDOWUSER_H
#define MAINWINDOWUSER_H

#include <QMainWindow>
#include "listrequest.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindowUser; }
QT_END_NAMESPACE

class MainWindowUser : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindowUser(QWidget *parent = nullptr);
    ~MainWindowUser();

signals:
    void logoutRequested();

private slots:
    void handleRequest();
    void on_listRequestButton_clicked();
    void on_logOutButton_clicked();
    void showUser();

private:
    Ui::MainWindowUser *ui;
    ListRequest *listrequest = nullptr;

    void loadInventory();
};

#endif
