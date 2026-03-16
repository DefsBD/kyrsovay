#include "thirdwindow.h"
#include "ui_thirdwindow.h"

ThirdWindow::ThirdWindow(Sykalite* sykalite,
                        QWidget* parent): QDialog(parent),
                        ui(new Ui::ThirdWindow),
                        syka(sykalite)
{
    ui->setupUi(this);

    model = new QSqlTableModel(this, syka->db);
    model->setTable("users");
    model->select();

    ui->tableView->setModel(model);
}

ThirdWindow::~ThirdWindow()
{
    delete ui;
}

void ThirdWindow::on_pushButton_clicked()
{
    this->close();
    emit firstWindow();
}

void ThirdWindow::on_addBut_clicked()
{
    model->insertRow(model->rowCount());
}


void ThirdWindow::on_delBut_clicked()
{
    model->revertRow(row);
}

void ThirdWindow::on_tableView_clicked(const QModelIndex &index)
{
    row = index.row();
}

