#ifndef CLASSA1_H
#define CLASSA1_H

#include "ClassB.h"
#include <string>

class ClassA1
{
    private:
    ClassB objectB;  //tämä on A1:n oma B-olio, ei viittaus mainin objB-olioon

    public:
    ClassA1(ClassB value); //parametri annetaan arvona, joten siitä tehdään kopio

    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif
