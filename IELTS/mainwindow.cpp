#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_Calculation_clicked()
{
    vocab = ui->Vocabulary->value();
    gram = ui->Grammar->value();
    pron = ui->Pronunciation->value();
    fl = ui->Fluency->value();
    score = (vocab + gram + pron + fl) / 4.0;
    band = QString::number(score);
    ui->Score->setText(band);
}

void MainWindow::on_Exit_clicked()
{
    QApplication::quit();
}
