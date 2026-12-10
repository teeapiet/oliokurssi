#ifndef EXAMPLECLASS_H
#define EXAMPLECLASS_H

#include <QObject>
#include <QThread>
#include <QCoreApplication>

class ExampleClass : public QObject
{
    Q_OBJECT

    public:
    explicit ExampleClass(QObject *parent = nullptr);

    void startToWait();

    signals:
    void readyToSay();

    public slots:
    void sayHelloSlot();  //ero 6a harjoitukseen on se, että slotti on nyt julkinen
};

#endif
