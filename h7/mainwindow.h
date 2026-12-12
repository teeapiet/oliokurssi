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
    void on_btnCount_clicked(); //nimet noudattavat Qt:n automaattisen yhdistämisen sääntöä-> on_ELEMENTINNIMI_SIGNAALI
    void on_btnReset_clicked();

    private:
    Ui::MainWindow *ui; //ui-osoittimen kautta käytetään ikkunan painikkeita ja kenttiä

    int counter = 0;
};

#endif
