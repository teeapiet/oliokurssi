#ifndef CLASSB_H
#define CLASSB_H

#include <string>

class ClassB
{
    private:
    std::string info;  //jokaisella ClassB-oliolla on oma info-teksti

    public:
    std::string getInfo();
    void setInfo(std::string info);
};

#endif
