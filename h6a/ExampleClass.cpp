#include "ExampleClass.h"

#include <QDebug>

ExampleClass::ExampleClass(QObject *parent) //annetaan parent-parametri myös QObject-kantaluokan muodostimelle
    : QObject(parent)
{
    qDebug() << "Start";  //qDebug tulostaa viestin ohjelman tulostusnäkymään

    connect(this, &ExampleClass::readyToSay,     //yhdistetään tämän olion signaali tämän olion slottiin
            this, &ExampleClass::sayHelloSlot);  //kun readyToSay lähetetään, sayHelloSlot suoritetaan
    //connect vain muodostaa yhteyden eli se ei vielä kutsu slottia
    qDebug() << "End";
}

void ExampleClass::startToWait()
{
    QThread::msleep(1000); //pysäyttää nykyisen säikeen 1000 millisekunniksi

    emit readyToSay();     //lähetetään signaali odotuksen jälkeen
}

void ExampleClass::sayHelloSlot()
{
    qDebug() << "Terve";  //tämä metodi suoritetaan signaalin seurauksena
}
