#include "Car.h"

int main()
{
    Car car("Toyota", "Corolla");
                                      //auton mukana syntyvät myös sen moottori ja neljä rengasta
    car.setEngine();                  //pääohjelma käyttää auton metodeja
    car.setWheels();                  //auto huolehtii itse omien osiensa tietojen asettamisesta

    car.printDetails();

    return 0;  //auton tuhoutuessa myös sen osat tuhoutuvat automaattisesti
}
