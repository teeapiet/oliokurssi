#include "ExampleClass.h"

#include <QDebug>

ExampleClass::ExampleClass(QObject *parent)
    : QObject(parent)
{
    qDebug() << "Start";


    connect(this, &ExampleClass::readyToSay,    //this on signaalin lähettävä olio ja sen perässä on kuunneltava signaali
            this, &ExampleClass::sayHelloSlot); //this on signaalin vastaanottava olio ja sitten tulee suoritettava metodi

    qDebug() << "End"; //yhteys on nyt muodostettu, mutta signaalia ei ole vielä lähetetty
}

void ExampleClass::startToWait()
{
    QThread::msleep(1000);

    emit readyToSay();
}

void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terve";
}
