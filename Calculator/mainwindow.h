#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QString>
#include <cmath>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void WriteVariable(int var);
    void WriteAction(char act);
    void Deduce(void);

private slots:
    void on_zero_clicked();

    void on_one_clicked();

    void on_two_clicked();

    void on_three_clicked();

    void on_four_clicked();

    void on_five_clicked();

    void on_six_clicked();

    void on_seven_clicked();

    void on_eight_clicked();

    void on_nine_clicked();

    void on_plus_clicked();

    void on_minus_clicked();

    void on_multiply_clicked();

    void on_divide_clicked();

    void on_answer_clicked();

    void on_reset_clicked();

    void on_action_triggered();

    void on_CloseApp_clicked();

    void on_square_clicked();

    void on_exponentiation_clicked();

private:
    Ui::MainWindow *ui;
    int x = 0, y = 0, a = 0;
    char action = 0;
    QString answer = "";
    QString equation = "0";
    QString temp = "";
};

#endif // MAINWINDOW_H
