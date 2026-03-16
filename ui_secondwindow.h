/********************************************************************************
** Form generated from reading UI file 'secondwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SECONDWINDOW_H
#define UI_SECONDWINDOW_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SecondWindow
{
public:
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *returnButton;
    QPushButton *okButton;
    QLabel *label;
    QLineEdit *login;
    QLineEdit *email;
    QLineEdit *pas;
    QLineEdit *repeat_pas;
    QDateEdit *dateEdit;
    QLabel *label_2;
    QCheckBox *check_box_pol;
    QRadioButton *check_but_man;
    QRadioButton *check_but_wom;
    QRadioButton *check_but_error;
    QLabel *hintLabel;
    QLabel *errorLabel;

    void setupUi(QDialog *SecondWindow)
    {
        if (SecondWindow->objectName().isEmpty())
            SecondWindow->setObjectName("SecondWindow");
        SecondWindow->resize(480, 640);
        layoutWidget = new QWidget(SecondWindow);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(250, 580, 221, 53));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        returnButton = new QPushButton(layoutWidget);
        returnButton->setObjectName("returnButton");
        returnButton->setEnabled(true);
        QFont font;
        font.setPointSize(9);
        font.setBold(false);
        returnButton->setFont(font);
        returnButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: black;\n"
"    border-radius: 15px;\n"
"    border: 2px solid #FFA726;\n"
"    background: white;\n"
"    padding: 10px;\n"
"}\n"
"QPushButton:hover {\n"
"    background: #f8f8f8;\n"
"}"));

        horizontalLayout->addWidget(returnButton);

        okButton = new QPushButton(layoutWidget);
        okButton->setObjectName("okButton");
        okButton->setFont(font);
        okButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: black;\n"
"    border-radius: 15px;\n"
"    border: 2px solid #FFA726;\n"
"    background: white;\n"
"    padding: 10px;\n"
"}\n"
"QPushButton:hover {\n"
"    background: #f8f8f8;\n"
"}"));

        horizontalLayout->addWidget(okButton);

        label = new QLabel(SecondWindow);
        label->setObjectName("label");
        label->setGeometry(QRect(60, 40, 370, 40));
        QFont font1;
        font1.setPointSize(14);
        label->setFont(font1);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        login = new QLineEdit(SecondWindow);
        login->setObjectName("login");
        login->setGeometry(QRect(60, 100, 360, 40));
        login->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        login->setMaxLength(50);
        email = new QLineEdit(SecondWindow);
        email->setObjectName("email");
        email->setGeometry(QRect(60, 160, 360, 40));
        email->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        email->setMaxLength(50);
        pas = new QLineEdit(SecondWindow);
        pas->setObjectName("pas");
        pas->setGeometry(QRect(60, 220, 360, 40));
        pas->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        pas->setMaxLength(50);
        pas->setEchoMode(QLineEdit::EchoMode::PasswordEchoOnEdit);
        repeat_pas = new QLineEdit(SecondWindow);
        repeat_pas->setObjectName("repeat_pas");
        repeat_pas->setGeometry(QRect(60, 280, 360, 40));
        repeat_pas->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    border-radius: 10px;\n"
"    border: 1px solid #ccc;\n"
"    padding: 5px;\n"
"    background: white;\n"
"}"));
        repeat_pas->setMaxLength(50);
        repeat_pas->setEchoMode(QLineEdit::EchoMode::PasswordEchoOnEdit);
        dateEdit = new QDateEdit(SecondWindow);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(210, 400, 140, 40));
        QFont font2;
        font2.setPointSize(12);
        dateEdit->setFont(font2);
        dateEdit->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;   /* \320\246\320\262\320\265\321\202 \320\263\321\200\320\260\320\275\320\270\321\206\321\213 */\n"
"    border-radius: 4px;       /* \320\232\321\200\321\203\320\263\320\273\320\260\321\217 \321\204\320\276\321\200\320\274\320\260 */\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    /*background: #FFA726;      /* \320\246\320\262\320\265\321\202 \320\277\321\200\320\270 \320\262\321\213\320\261\320\276\321\200\320\265 */\n"
"	image: url(C:/Users/\320\225\320\262\320\263\320\265\320\275\320\270\320\271/Desktop/c++/proekt/logo/check_mark.png);\n"
"}\n"
"\n"
"/* \320\230\320\275\320\264\320\270\320\272\320\260\321\202\320\276\321\200 CheckBox */\n"
"QCheckBox::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;\n"
"    border-radius: 4px;       /* \320\232\320\262\320\260\320\264\321\200\320\260\321\202 \321\201 \320\267\320\260\320\272\321\200\321\203\320\263\320\273\320"
                        "\265\320\275\320\270\320\265\320\274 */\n"
"}\n"
"QCheckBox::indicator:checked {\n"
"    /*background: #FFA726;*/\n"
"    image: url(C:/Users/\320\225\320\262\320\263\320\265\320\275\320\270\320\271/Desktop/c++/proekt/logo/check_mark.png);\n"
"}\n"
""));
        dateEdit->setMaximumDate(QDate(2025, 5, 20));
        dateEdit->setMinimumDate(QDate(1920, 5, 20));
        dateEdit->setDisplayFormat(QString::fromUtf8("dd.MM.yyyy"));
        dateEdit->setCalendarPopup(true);
        label_2 = new QLabel(SecondWindow);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(60, 400, 150, 40));
        label_2->setFont(font2);
        check_box_pol = new QCheckBox(SecondWindow);
        check_box_pol->setObjectName("check_box_pol");
        check_box_pol->setGeometry(QRect(60, 460, 385, 40));
        QFont font3;
        font3.setPointSize(11);
        check_box_pol->setFont(font3);
        check_box_pol->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;   /* \320\246\320\262\320\265\321\202 \320\263\321\200\320\260\320\275\320\270\321\206\321\213 */\n"
"    border-radius: 4px;       /* \320\232\321\200\321\203\320\263\320\273\320\260\321\217 \321\204\320\276\321\200\320\274\320\260 */\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    /*background: #FFA726;      /* \320\246\320\262\320\265\321\202 \320\277\321\200\320\270 \320\262\321\213\320\261\320\276\321\200\320\265 */\n"
"	image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
"\n"
"/* \320\230\320\275\320\264\320\270\320\272\320\260\321\202\320\276\321\200 CheckBox */\n"
"QCheckBox::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;\n"
"    border-radius: 4px;       /* \320\232\320\262\320\260\320\264\321\200\320\260\321\202 \321\201 \320\267\320\260\320\272\321\200\321\203\320\263\320\273\320\265\320\275\320\270\320\265\320\274 */\n"
"}\n"
"QCheckBox::indicator:ch"
                        "ecked {\n"
"    /*background: #FFA726;*/\n"
"    image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
""));
        check_but_man = new QRadioButton(SecondWindow);
        check_but_man->setObjectName("check_but_man");
        check_but_man->setGeometry(QRect(60, 340, 70, 40));
        check_but_man->setFont(font2);
        check_but_man->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;   /* \320\246\320\262\320\265\321\202 \320\263\321\200\320\260\320\275\320\270\321\206\321\213 */\n"
"    border-radius: 4px;       /* \320\232\321\200\321\203\320\263\320\273\320\260\321\217 \321\204\320\276\321\200\320\274\320\260 */\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    /*background: #FFA726;      /* \320\246\320\262\320\265\321\202 \320\277\321\200\320\270 \320\262\321\213\320\261\320\276\321\200\320\265 */\n"
"	image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
"\n"
"/* \320\230\320\275\320\264\320\270\320\272\320\260\321\202\320\276\321\200 CheckBox */\n"
"QCheckBox::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;\n"
"    border-radius: 4px;       /* \320\232\320\262\320\260\320\264\321\200\320\260\321\202 \321\201 \320\267\320\260\320\272\321\200\321\203\320\263\320\273\320\265\320\275\320\270\320\265\320\274 */\n"
"}\n"
"QCheckBox::indicator:ch"
                        "ecked {\n"
"    /*background: #FFA726;*/\n"
"    image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
""));
        check_but_wom = new QRadioButton(SecondWindow);
        check_but_wom->setObjectName("check_but_wom");
        check_but_wom->setGeometry(QRect(140, 340, 90, 40));
        check_but_wom->setFont(font2);
        check_but_wom->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;   /* \320\246\320\262\320\265\321\202 \320\263\321\200\320\260\320\275\320\270\321\206\321\213 */\n"
"    border-radius: 4px;       /* \320\232\321\200\321\203\320\263\320\273\320\260\321\217 \321\204\320\276\321\200\320\274\320\260 */\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    /*background: #FFA726;      /* \320\246\320\262\320\265\321\202 \320\277\321\200\320\270 \320\262\321\213\320\261\320\276\321\200\320\265 */\n"
"	image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
"\n"
"/* \320\230\320\275\320\264\320\270\320\272\320\260\321\202\320\276\321\200 CheckBox */\n"
"QCheckBox::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;\n"
"    border-radius: 4px;       /* \320\232\320\262\320\260\320\264\321\200\320\260\321\202 \321\201 \320\267\320\260\320\272\321\200\321\203\320\263\320\273\320\265\320\275\320\270\320\265\320\274 */\n"
"}\n"
"QCheckBox::indicator:ch"
                        "ecked {\n"
"    /*background: #FFA726;*/\n"
"    image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
""));
        check_but_wom->setCheckable(true);
        check_but_wom->setChecked(false);
        check_but_error = new QRadioButton(SecondWindow);
        check_but_error->setObjectName("check_but_error");
        check_but_error->setGeometry(QRect(240, 340, 190, 40));
        check_but_error->setFont(font2);
        check_but_error->setStyleSheet(QString::fromUtf8("QRadioButton::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;   /* \320\246\320\262\320\265\321\202 \320\263\321\200\320\260\320\275\320\270\321\206\321\213 */\n"
"    border-radius: 4px;       /* \320\232\321\200\321\203\320\263\320\273\320\260\321\217 \321\204\320\276\321\200\320\274\320\260 */\n"
"}\n"
"\n"
"QRadioButton::indicator:checked {\n"
"    /*background: #FFA726;      /* \320\246\320\262\320\265\321\202 \320\277\321\200\320\270 \320\262\321\213\320\261\320\276\321\200\320\265 */\n"
"	image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
"\n"
"/* \320\230\320\275\320\264\320\270\320\272\320\260\321\202\320\276\321\200 CheckBox */\n"
"QCheckBox::indicator {\n"
"    width: 16px;\n"
"    height: 16px;\n"
"    border: 1px solid #999;\n"
"    border-radius: 4px;       /* \320\232\320\262\320\260\320\264\321\200\320\260\321\202 \321\201 \320\267\320\260\320\272\321\200\321\203\320\263\320\273\320\265\320\275\320\270\320\265\320\274 */\n"
"}\n"
"QCheckBox::indicator:ch"
                        "ecked {\n"
"    /*background: #FFA726;*/\n"
"    image: url(:/new/logo/logo/check_mark.png);\n"
"}\n"
""));
        hintLabel = new QLabel(SecondWindow);
        hintLabel->setObjectName("hintLabel");
        hintLabel->setGeometry(QRect(70, 260, 341, 20));
        errorLabel = new QLabel(SecondWindow);
        errorLabel->setObjectName("errorLabel");
        errorLabel->setGeometry(QRect(60, 30, 360, 50));
        QFont font4;
        font4.setPointSize(8);
        errorLabel->setFont(font4);

        retranslateUi(SecondWindow);

        QMetaObject::connectSlotsByName(SecondWindow);
    } // setupUi

    void retranslateUi(QDialog *SecondWindow)
    {
        SecondWindow->setWindowTitle(QCoreApplication::translate("SecondWindow", "Dialog", nullptr));
        returnButton->setText(QCoreApplication::translate("SecondWindow", "BACK", nullptr));
        okButton->setText(QCoreApplication::translate("SecondWindow", "OK", nullptr));
        label->setText(QCoreApplication::translate("SecondWindow", "Create account", nullptr));
        login->setText(QString());
        login->setPlaceholderText(QCoreApplication::translate("SecondWindow", "Login or username", nullptr));
        email->setText(QString());
        email->setPlaceholderText(QCoreApplication::translate("SecondWindow", "Email", nullptr));
        pas->setText(QString());
        pas->setPlaceholderText(QCoreApplication::translate("SecondWindow", "Password", nullptr));
        repeat_pas->setPlaceholderText(QCoreApplication::translate("SecondWindow", "Repeat passord", nullptr));
        label_2->setText(QCoreApplication::translate("SecondWindow", "Your date of birth:", nullptr));
        check_box_pol->setText(QCoreApplication::translate("SecondWindow", "I agree with the privacy policy", nullptr));
        check_but_man->setText(QCoreApplication::translate("SecondWindow", "Male", nullptr));
        check_but_wom->setText(QCoreApplication::translate("SecondWindow", "Female", nullptr));
        check_but_error->setText(QCoreApplication::translate("SecondWindow", "Non-binary person", nullptr));
        hintLabel->setText(QString());
        errorLabel->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class SecondWindow: public Ui_SecondWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SECONDWINDOW_H
