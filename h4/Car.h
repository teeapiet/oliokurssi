#ifndef CAR_H
#define CAR_H

#include "Engine.h" //määritykset tarvitaan, koska Car sisältää niiden olioita jäsenmuuttujina
#include "Wheel.h"

#include <string>

class Car
{
private:
    Engine objEngine;

    Wheel objWheel1;    //Kompositio: moottori ja neljä rengasta ovat auton omia osia joten ne syntyvät ja tuhoutuvat auton mukana
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;

    std::string model;
    std::string brand;

public:
    Car();
    Car(std::string brand, std::string model);

    void setEngine();
    void setWheels();

    std::string getModel();
    void setModel(std::string model);

    std::string getBrand();
    void setBrand(std::string brand);

    void printDetails();
};

#endif
