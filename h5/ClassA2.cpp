#include "ClassA2.h"
                                              //sidotaan refB samaan olioon, johon value viittaa
ClassA2::ClassA2(ClassB& value) : refB(value) //referenssijäsen täytyy alustaa tässä alustuslistassa
{
}

std::string ClassA2::getBinfo()
{
    return refB.getInfo(); //luetaan alkuperäisen B-olion teksti referenssin kautta
}

void ClassA2::setBinfo(std::string value)
{
    refB.setInfo(value);      //muutetaan alkuperäisen B-olion tekstiä eli muutos näkyy myös mainin objB-oliossa
}
