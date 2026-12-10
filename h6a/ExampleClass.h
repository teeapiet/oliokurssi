#ifndef EXAMPLECLASS_H
#define EXAMPLECLASS_H

#include <QObject>
#include <QThread>

class ExampleClass : public QObject //QObject on Qt:n kantaluokka, perimällä sen voimme käyttää Qt:n signaaleja ja slotteja
{
    Q_OBJECT

public:
    explicit ExampleClass(QObject *parent = nullptr);  //parent on mahdollinen omistava QObject-olio ja nullptr tarkoittaa, ettei vanhempaa anneta

    void startToWait();

signals:                 //signaali ilmoittaa, että odotus on valmis
    void readyToSay();   //tälle ei kirjoiteta omaa toteutusta cpp-tiedostoon, Qt:n moc-työkalu tuottaa tarvittavan koodin

private slots:
    void sayHelloSlot(); //slot on metodi, joka voidaan yhdistää signaaliin
};

#endif
