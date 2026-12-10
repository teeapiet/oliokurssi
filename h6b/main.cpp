#include <QCoreApplication>

#include "ExampleClass.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    ExampleClass example;   //muodostin tulostaa Start ja End sekä tekee connect yhteyden

    example.startToWait();

    return a.exec(); //ohjelma pysäytetään Stop-painikkeella
}
