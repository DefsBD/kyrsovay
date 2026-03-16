#ifndef THIRDWINDOW_H
#define THIRDWINDOW_H

#include <QDialog>
#include <ui_thirdwindow.h>
#include <SQlite.h>
#include <QSqlTableModel>

namespace Ui {
class ThirdWindow;
}

class ThirdWindow : public QDialog
{
    Q_OBJECT

public:
    explicit ThirdWindow(Sykalite *syka, QWidget *parent = nullptr);
    ~ThirdWindow();

signals:
    void firstWindow();

private slots:
    void on_pushButton_clicked();

    void on_addBut_clicked();

    void on_delBut_clicked();

    void on_tableView_clicked(const QModelIndex &index);

private:
    Ui::ThirdWindow *ui;
    QSqlTableModel *model;
    Sykalite *syka;

    int row;
};

#endif // THIRDWINDOW_H
