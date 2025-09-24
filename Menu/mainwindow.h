#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QListWidgetItem>
#include <QIcon>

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
    void on_actionCreate_a_new_file_triggered();

    void on_actionOpen_a_file_triggered();

    void on_actionClose_the_file_triggered();

    void on_pushButton_clicked();

    void on_actionNew_position_triggered();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
