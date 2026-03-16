#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <SQlite.h>
#include <secondwindow.h>
#include <thirdwindow.h>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(Sykalite *syka, QWidget *parent = nullptr);
    ~MainWindow();

signals:
    void loginSuccess(int userId, const QString& username);
    void registerRequested();

private slots:
    void on_loginButton_clicked();
    void on_regButton_clicked();
    void showError(const QString &errorMessage);

private:
    Ui::MainWindow *ui;

    Sykalite *syka;

    SecondWindow *sWindow;
    ThirdWindow *thirdWindow;
};

#endif // MAINWINDOW_H
