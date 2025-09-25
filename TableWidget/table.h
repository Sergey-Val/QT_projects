#ifndef TABLE_H
#define TABLE_H

#include <QWidget>
#include <QHBoxLayout>
#include <QTableWidget>

class Table : public QWidget
{
    Q_OBJECT

public:
    Table(QWidget *parent = 0);
    ~Table();
};

#endif // TABLE_H
