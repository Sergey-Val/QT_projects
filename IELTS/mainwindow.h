#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_Calculation_clicked();

    void on_Exit_clicked();

private:
    Ui::MainWindow *ui;
    double vocab = 5.0, gram = 9.0, pron = 9.0, fl = 9.0, score = 0.0;
    QString band = "";
};

#endif // MAINWINDOW_H
