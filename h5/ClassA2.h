#ifndef CLASSA2_H
#define CLASSA2_H

#include "ClassB.h"
#include <string>

class ClassA2
{
    private:
    ClassB& refB; //A2 ei sisällä omaa B-kopiota, vaan käyttää olemassa olevaa B-oliota
                  //& tarkoittaa referenssiä eli viittausta

    public:
    ClassA2(ClassB& value); //myös parametri vastaanotetaan referenssinä, joten sitä ei kopioida

    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif
