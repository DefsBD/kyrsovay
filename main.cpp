#include "mainwindow.h"
#include <SQlite.h>
#include <QApplication>
#include <QIcon>
#include <QSplashScreen>
#include <QMessageBox>



int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    Sykalite sykalite;
    if(!sykalite.openDB("./testDB.db")) {
        QMessageBox::critical(nullptr, "Database Error",
                              "Cannot open database file!");
        return -1;
    }

    a.setWindowIcon(QIcon(":/new/logo/logo/icon_logo.png"));

    a.setStyleSheet(
        "QPushButton, QLineEdit, QTextEdit, QComboBox {"
        "   background: white;"
        "   color: black;"
        "   border: 1px solid #ccc;"
        "}"
        "QPushButton:hover {"
        "   background: #f0f0f0;"
        "}"
        );

    MainWindow w(&sykalite);
    w.show();

    return a.exec();
}
