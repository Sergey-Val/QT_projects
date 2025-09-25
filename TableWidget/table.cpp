#include "table.h"

Table::Table(QWidget *parent)
    : QWidget(parent)
{
    QHBoxLayout *hbox = new QHBoxLayout(this);
    QTableWidget *table = new QTableWidget(25, 25, this); //The 1st parameter is the number of rows, the 2nd - the number of columns, the 3rd - parental class

    hbox->addWidget(table);
}

Table::~Table()
{

}
