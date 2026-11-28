#include "Car.h"

#include <iostream>

//molemmissa Car-muodostimissa moottori ja renkaat luodaan automaattisesti niiden oletusmuodostimilla
Car::Car()
{
    brand = "";
    model = "";
}

Car::Car(std::string brand, std::string model)
{
    this->brand = brand;
    this->model = model;
}

void Car::setEngine()  //käytetään auton sisällä olevan Engine-olion metodeja, tässä muutetaan olemassa olevaa moottoria, ei luoda uutta
{
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

void Car::setWheels()
{
    objWheel1.setSize(17);             //jokainen rengas on erillinen olio
    objWheel1.setType("kesarengas");

    objWheel2.setSize(17);
    objWheel2.setType("kesarengas");

    objWheel3.setSize(17);
    objWheel3.setType("kesarengas");

    objWheel4.setSize(17);
    objWheel4.setType("kesarengas");
}

std::string Car::getModel()
{
    return model;
}

void Car::setModel(std::string model)
{
    this->model = model;
}

std::string Car::getBrand()
{
    return brand;
}

void Car::setBrand(std::string brand)
{
    this->brand = brand;
}

void Car::printDetails()
{
    std::cout << "Auto: " << model << " " << brand << std::endl;

    std::cout << "Moottori: "                             //moottorin ja renkaiden tiedot ovat niiden omia private-muuttujia
              << objEngine.getHorsepower() << " hp, "
              << objEngine.getDisplacement() << " L" << std::endl;

    std::cout << "Rengas 1: "
              << objWheel1.getSize() << " tuumaa, "
              << objWheel1.getType() << std::endl;

    std::cout << "Rengas 2: "
              << objWheel2.getSize() << " tuumaa, "
              << objWheel2.getType() << std::endl;

    std::cout << "Rengas 3: "
              << objWheel3.getSize() << " tuumaa, "
              << objWheel3.getType() << std::endl;

    std::cout << "Rengas 4: "
              << objWheel4.getSize() << " tuumaa, "
              << objWheel4.getType() << std::endl;
}
