#include "ClassA1.h"

ClassA1::ClassA1(ClassB value) : objectB(value) //objectB(value) on alustuslista ja se kopioi parametrin tiedot objectB-jäsenolioon
{
}

std::string ClassA1::getBinfo()
{
    return objectB.getInfo();   //luetaan A1:n oman B-olion teksti
}

void ClassA1::setBinfo(std::string value)
{
    objectB.setInfo(value); //muutetaan A1:n oman B-olion tekstiä, mainissa oleva objB ei muutu
}
