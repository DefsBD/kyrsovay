#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "secondwindow.h"
#include "thirdwindow.h"
#include <QLinearGradient>
#include <QPalette>

MainWindow::MainWindow(Sykalite *sykalite, QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow),
    syka(sykalite)
{
    ui->setupUi(this);

    QLinearGradient gradient(0, 0, width(), height());
    gradient.setColorAt(0, QColor(255, 167, 38));   // #FFA726
    gradient.setColorAt(0.5, QColor(255, 213, 79)); // #FFD54F
    gradient.setColorAt(1, QColor(255, 241, 118));  // #FFF176

    QPalette palette;
    palette.setBrush(QPalette::Window, QBrush(gradient));
    setPalette(palette);
    ui->errorMessage->setVisible(false);

    sWindow = new SecondWindow(sykalite);
    connect(sWindow, &SecondWindow::firstWindow, this, &MainWindow::show);

    thirdWindow = new ThirdWindow(sykalite);
    connect(thirdWindow, &ThirdWindow::firstWindow, this, &MainWindow::show);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_loginButton_clicked()
{
    QString login = ui->login->text().trimmed();
    QString password = ui->password->text();

    connect(ui->loginButton, &QPushButton::clicked, [this]() {
        ui->errorMessage->setVisible(true);
        if (ui->login->text().isEmpty()) {
            emit showError("Ошибка: поле Email не заполнено!");
        } else if (ui->password->text().isEmpty()) {
            emit showError("Ошибка: введите пароль!");
        }
    });

    if (login == "test" && password == "test") {
        thirdWindow->show();
        this->hide();
    }

    int userId;
    QString username;

    if (!syka->userExists(login, login)) {
        emit showError("Ошибка: Аккаунта с таким логином не существует");
    }
    else if(syka->authenticateUserPlain(login, password, userId, username)) {
        thirdWindow->show();
        this->close();
    } else {
        emit showError("Ошибка: Неверный логин или пароль!");
    }
}

void MainWindow::showError(const QString &errorMessage) {
    ui->errorMessage->setText(errorMessage);
}

void MainWindow::on_regButton_clicked()
{
    sWindow->show();
    this->hide();
}
