/********************************************************************************
** Form generated from reading UI file 'thirdwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_THIRDWINDOW_H
#define UI_THIRDWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ThirdWindow
{
public:
    QTableView *tableView;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *addBut;
    QPushButton *delBut;

    void setupUi(QDialog *ThirdWindow)
    {
        if (ThirdWindow->objectName().isEmpty())
            ThirdWindow->setObjectName("ThirdWindow");
        ThirdWindow->resize(794, 640);
        ThirdWindow->setMinimumSize(QSize(794, 640));
        ThirdWindow->setMaximumSize(QSize(794, 640));
        tableView = new QTableView(ThirdWindow);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(20, 60, 751, 481));
        widget = new QWidget(ThirdWindow);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 550, 751, 61));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pushButton = new QPushButton(widget);
        pushButton->setObjectName("pushButton");

        horizontalLayout->addWidget(pushButton);

        addBut = new QPushButton(widget);
        addBut->setObjectName("addBut");

        horizontalLayout->addWidget(addBut);

        delBut = new QPushButton(widget);
        delBut->setObjectName("delBut");

        horizontalLayout->addWidget(delBut);


        retranslateUi(ThirdWindow);

        QMetaObject::connectSlotsByName(ThirdWindow);
    } // setupUi

    void retranslateUi(QDialog *ThirdWindow)
    {
        ThirdWindow->setWindowTitle(QCoreApplication::translate("ThirdWindow", "Dialog", nullptr));
        pushButton->setText(QCoreApplication::translate("ThirdWindow", "Back", nullptr));
        addBut->setText(QCoreApplication::translate("ThirdWindow", "Add", nullptr));
        delBut->setText(QCoreApplication::translate("ThirdWindow", "Del", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ThirdWindow: public Ui_ThirdWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_THIRDWINDOW_H
