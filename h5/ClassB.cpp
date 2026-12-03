#include "ClassB.h"

std::string ClassB::getInfo()
{
    return info;  //annetaan olioon tallennettu teksti kutsujalle
}

void ClassB::setInfo(std::string info)
{
    this->info = info;   //this->info on olion jäsenmuuttuja ja pelkkä info on metodille annettu uusi teksti
}
