#ifndef SECONDWINDOW_H
#define SECONDWINDOW_H

#include <QDialog>
#include <ui_secondwindow.h>
#include <SQlite.h>
#include <QButtonGroup>

namespace Ui {
class SecondWindow;
}

class SecondWindow : public QDialog
{
    Q_OBJECT

public:
    explicit SecondWindow(Sykalite *syka, QWidget *parent = nullptr);
    ~SecondWindow();

signals:
    void firstWindow();

private slots:
    void updatePasswordHint(const QString &pas);
    void on_returnButton_clicked();
    void showError(const QString &up_label);
    void on_okButton_clicked();

private:
    Ui::SecondWindow *ui;
    QButtonGroup *radioBut;
    Sykalite *syka;
};

#endif // SECONDWINDOW_H
