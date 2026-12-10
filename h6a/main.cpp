#include <QCoreApplication>

#include "ExampleClass.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv); //luodaan perusolio


    ExampleClass example; //luodaan ExampleClass-olio, muodostin tulostaa Start ja End sekä yhdistää signaalin slottiin


    example.startToWait(); //odotetaan sekunti ja lähetetään readyToSay-signaali, siihen yhdistetty slot tulostaa Terve


    return a.exec(); //ohjelma jää odottamaan tapahtumia eikä pääty itsestään
}
