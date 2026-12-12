#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    //luo mainwindow.ui:ssa suunnitellut käyttöliittymän osat sekä
    //yhdistää myös on_btnCount_clicked- ja on_btnReset_clicked- slotit
    ui->setupUi(this);

    ui->txtResult->setText(QString::number(counter)); //varmistetaan, että käyttöliittymä näyttää aluksi nollaa
    ui->labelInfo->setText("Button \"Count\" has been pressed 0 times");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnCount_clicked()
{
    counter++;

    QString s = QString::number(counter);

    ui->txtResult->setText(s); //setText vaihtaa kentässä näkyvän tekstin

    ui->labelInfo->setText("Button \"Count\" has been pressed " + s + " times"); //tulostaa laskurin nykyisen arvon
}

void MainWindow::on_btnReset_clicked()
{
    counter = 0; //nollataan laskuri

    QString s = QString::number(counter); //päivitetään molemmat käyttöliittymän tekstit

    ui->txtResult->setText(s);
    ui->labelInfo->setText("Button \"Count\" has been pressed " + s + " times");
}
