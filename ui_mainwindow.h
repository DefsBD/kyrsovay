/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox;
    QPushButton *loginButton;
    QLabel *label;
    QPushButton *regButton;
    QLineEdit *errorMessage;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLineEdit *login;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *password;
    QLabel *logo;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(480, 640);
        MainWindow->setMinimumSize(QSize(480, 640));
        MainWindow->setMaximumSize(QSize(480, 640));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 140, 460, 460));
        QFont font;
        font.setPointSize(10);
        font.setBold(false);
        groupBox->setFont(font);
        loginButton = new QPushButton(groupBox);
        loginButton->setObjectName("loginButton");
        loginButton->setGeometry(QRect(150, 370, 160, 50));
        QFont font1;
        font1.setPointSize(14);
        font1.setBold(false);
        loginButton->setFont(font1);
        loginButton->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        loginButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: black;\n"
"    border-radius: 15px;\n"
"    border: 2px solid #FFA726;\n"
"    background: white;\n"
"    padding: 10px;\n"
"}\n"
"QPushButton:hover {\n"
"    background: #f8f8f8;\n"
"}"));
        label = new QLabel(groupBox);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 440, 50));
        QFont font2;
        font2.setPointSize(18);
        font2.setWeight(QFont::Medium);
        label->setFont(font2);
        label->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    color: white;\n"
"}"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label->setWordWrap(false);
        regButton = new QPushButton(groupBox);
        regButton->setObjectName("regButton");
        regButton->setGeometry(QRect(360, 310, 91, 41));
        QFont font3;
        font3.setPointSize(8);
        font3.setBold(false);
        regButton->setFont(font3);
        regButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: black;\n"
"    border-radius: 15px;\n"
"    border: 2px solid #FFA726;\n"
"    background: white;\n"
"    padding: 10px;\n"
"}\n"
"QPushButton:hover {\n"
"    background: #f8f8f8;\n"
"}"));
        errorMessage = new QLineEdit(groupBox);
        errorMessage->setObjectName("errorMessage");
        errorMessage->setEnabled(true);
        errorMessage->setGeometry(QRect(10, 70, 440, 41));
        QFont font4;
        font4.setPointSize(12);
        font4.setBold(false);
        errorMessage->setFont(font4);
        errorMessage->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background: #ffe6e6;\n"
"    color: #cc0000;\n"
"    border: 1px solid #ff9999;\n"
"    border-radius: 5px;\n"
"    padding: 5px;\n"
"}"));
        errorMessage->setReadOnly(true);
        layoutWidget = new QWidget(groupBox);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 90, 441, 221));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        login = new QLineEdit(layoutWidget);
        login->setObjectName("login");
        login->setEnabled(true);
        QFont font5;
        font5.setPointSize(14);
        font5.setBold(false);
        font5.setHintingPreference(QFont::PreferDefaultHinting);
        login->setFont(font5);
        login->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        login->setMaxLength(50);

        horizontalLayout->addWidget(login);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        password = new QLineEdit(layoutWidget);
        password->setObjectName("password");
        password->setEnabled(true);
        password->setFont(font5);
        password->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        password->setMaxLength(50);
        password->setEchoMode(QLineEdit::EchoMode::Password);

        horizontalLayout_2->addWidget(password);


        verticalLayout->addLayout(horizontalLayout_2);

        logo = new QLabel(centralwidget);
        logo->setObjectName("logo");
        logo->setGeometry(QRect(180, 10, 120, 120));
        logo->setPixmap(QPixmap(QString::fromUtf8(":/new/logo/logo/logo-transparent.png")));
        logo->setScaledContents(true);
        logo->setAlignment(Qt::AlignmentFlag::AlignCenter);
        logo->setWordWrap(false);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 480, 25));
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
        groupBox->setTitle(QString());
        loginButton->setText(QCoreApplication::translate("MainWindow", "Sign in", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        regButton->setText(QCoreApplication::translate("MainWindow", "JOIN", nullptr));
        login->setPlaceholderText(QCoreApplication::translate("MainWindow", "Email or login", nullptr));
        password->setPlaceholderText(QCoreApplication::translate("MainWindow", "Password", nullptr));
        logo->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
