#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QListWidgetItem *item1 = new QListWidgetItem(QIcon("C:/Qt My own practice/Menu/Images/AUDI.jpeg"), "AUDI");
    ui->listWidget->addItem(item1);

    QListWidgetItem *item2 = new QListWidgetItem(QIcon("C:/Qt My own practice/Menu/Images/BMW.jpeg"), "BMW");
    ui->listWidget->addItem(item2);

    QListWidgetItem *item3 = new QListWidgetItem(QIcon("C:/Qt My own practice/Menu/Images/Volvo.jpeg"), "Volvo");
    ui->listWidget->addItem(item3);

    QListWidgetItem *item4 = new QListWidgetItem(QIcon("C:/Qt My own practice/Menu/Images/Ford.jpg"), "Ford");
    ui->listWidget->addItem(item4);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actionCreate_a_new_file_triggered()
{
    ui->statusBar->showMessage("A new project has been created");
}

void MainWindow::on_actionOpen_a_file_triggered()
{
    ui->statusBar->showMessage("The file is open");
}

void MainWindow::on_actionClose_the_file_triggered()
{
    QApplication::quit();
}

void MainWindow::on_pushButton_clicked()
{
    ui->statusBar->showMessage(ui->listWidget->currentItem()->text());
    if (ui->listWidget->currentItem()->text() == "AUDI") ui->listWidget->currentItem()->setBackgroundColor(Qt::green);
    else if (ui->listWidget->currentItem()->text() == "BMW") ui->listWidget->currentItem()->setBackgroundColor(Qt::black);
    else if (ui->listWidget->currentItem()->text() == "Volvo") ui->listWidget->currentItem()->setBackgroundColor(Qt::gray);
    else if (ui->listWidget->currentItem()->text() == "Ford") ui->listWidget->currentItem()->setBackgroundColor(Qt::blue);

    ui->listWidget->currentItem()->setForeground(Qt::red);
}

void MainWindow::on_actionNew_position_triggered()
{
    ui->statusBar->showMessage("New position");
}
