#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Calculator");
    ui->lineEdit->setText(equation);

}

void MainWindow::WriteVariable(int var)
{
    if (action == 0)
    {
        if (x == 0)
        {
            x = var;
            equation = QString::number(var);
            ui->lineEdit->setText(equation);
        }
        else
        {
            equation += QString::number(var);
            ui->lineEdit->setText(equation);
            x = ui->lineEdit->text().toInt();
        }
    }
    else
    {
        if (y == 0)
        {
            y = var;
            equation += QString::number(var);
            ui->lineEdit->setText(equation);
        }
        else
        {
            temp = QString::number(y);
            temp += QString::number(var);
            y = temp.toInt();
            equation += QString::number(var);
            ui->lineEdit->setText(equation);
        }
    }
}

void MainWindow::WriteAction(char act)
{
    action = act;
    equation += act;
    ui->lineEdit->setText(equation);
}

void MainWindow::Deduce()
{
    answer = QString::number(a);
    equation += "=" + answer;
    ui->lineEdit->setText(equation);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_zero_clicked()
{
    WriteVariable(0);
}

void MainWindow::on_one_clicked()
{
    WriteVariable(1);
}

void MainWindow::on_two_clicked()
{
    WriteVariable(2);
}

void MainWindow::on_three_clicked()
{
    WriteVariable(3);
}

void MainWindow::on_four_clicked()
{
    WriteVariable(4);
}

void MainWindow::on_five_clicked()
{
    WriteVariable(5);
}

void MainWindow::on_six_clicked()
{
    WriteVariable(6);
}

void MainWindow::on_seven_clicked()
{
    WriteVariable(7);
}

void MainWindow::on_eight_clicked()
{
    WriteVariable(8);
}

void MainWindow::on_nine_clicked()
{
    WriteVariable(9);
}

void MainWindow::on_plus_clicked()
{
    WriteAction('+');
}

void MainWindow::on_minus_clicked()
{
     WriteAction('-');
}

void MainWindow::on_multiply_clicked()
{
     WriteAction('*');
}

void MainWindow::on_square_clicked()
{
    a = x*x;
    answer = QString::number(a);
    ui->lineEdit->setText(answer);
}

void MainWindow::on_divide_clicked()
{
     WriteAction('/');
}

void MainWindow::on_answer_clicked()
{
    switch (action)
    {
      case '+': a = x + y; Deduce(); break;
      case '-': a = x - y; Deduce(); break;
      case '*': a = x * y; Deduce(); break;
      case '/':
        if (y != 0)
        {
            a = x / y;
            Deduce();
        }
        else ui->lineEdit->setText("ERROR! Division by zero");
        break;
      case '^': a = pow(x, y); Deduce(); break;
      default: a = x;
    }
}

void MainWindow::on_reset_clicked()
{
   x = 0;
   y = 0;
   a = 0;
   action = 0;
   answer = "";
   equation = "0";
   ui->lineEdit->setText(equation);
}
//------------------------------------------------------
void MainWindow::on_action_triggered()
{
    QApplication::quit();
}

void MainWindow::on_CloseApp_clicked()
{
    QApplication::quit();
}

void MainWindow::on_exponentiation_clicked()
{
    WriteAction('^');
}
