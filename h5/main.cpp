#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"

#include <iostream>

int main()
{
    std::cout << "OSOITIN" << std::endl;

    int a = 5;

    std::cout << "a:n arvo on: " << a  //a antaa muuttujan arvon, &a antaa sen muistiosoitteen
              << " ja osoite on: " << &a << std::endl;

    int* pointerA = &a;    //osoittimeen tallennetaan muuttujan a muistiosoite


    std::cout << "Pointterin osoittama osoite on: "
              << pointerA << std::endl;


    std::cout << "Pointterin osoittaman muistipaikan arvo on: "
              << *pointerA << std::endl; //*pointerA lukee osoittimen osoittamassa paikassa olevan arvon


    std::cout << "\nREFERENSSI" << std::endl;

    int& refA = a;  //luodaan a:lle toinen nimi, refA ja a tarkoittavat tästä lähtien samaa muuttujaa



    std::cout << "refA osoittaa osoitteeseen: "
              << &refA << std::endl;    //&refA antaa alkuperäisen muuttujan a osoitteen


    std::cout << "refA:n osoittaman muistipaikan arvo on: "
              << refA << std::endl;

    int b = 6;

    refA = b; //tämä ei vaihda referenssin kohdetta, se sijoittaa b:n arvon muuttujaan a, johon refA viittaa


    std::cout << "\nSijoituksen refA = b jalkeen:" << std::endl;
    std::cout << "a:n arvo: " << a << std::endl;
    std::cout << "refA:n osoite: " << &refA << std::endl;
    std::cout << "b:n osoite: " << &b << std::endl;


    pointerA = &b;  //osoittimen kohde voidaan vaihtaa, nyt pointerA osoittaa b:hen

    std::cout << "\nSijoituksen pointerA = &b jalkeen:" << std::endl;
    std::cout << "pointerA: " << pointerA << std::endl;
    std::cout << "*pointerA: " << *pointerA << std::endl;


    refA = 10;        //refA viittaa a:han, joten a muuttuu
    *pointerA = 20;   //pointerA osoittaa nyt b:hen, joten b muuttuu


    std::cout << "\nrefA = 10 ja *pointerA = 20:" << std::endl;
    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "\nOLIO ARGUMENTTINA" << std::endl;


    ClassB objB;                                   //luodaan alkuperäinen B-olio ja asetetaan sille teksti
    objB.setInfo("Olion B asettama info");


    ClassA1 objA1(objB);                          //luodaan A1, jonka omaan B-olioon kopioidaan objB:n tiedot
    objA1.setBinfo("Olion objA1 asettama info");


    std::cout << "objB: " << objB.getInfo() << std::endl;   //tulosteissa on eri tekstit, koska kyseessä ovat eri B-oliot
    std::cout << "objA1: " << objA1.getBinfo() << std::endl;

    std::cout << "\nREFERENSSI ARGUMENTTINA" << std::endl;

    ClassB& refB = objB;   //refB on alkuperäisen objB-olion toinen nimi

    ClassA2 objA2(refB);   //A2:n referenssijäsen sidotaan alkuperäiseen objB-olioon
    objA2.setBinfo("Olion Agr asettama info");


    std::cout << "objB: " << objB.getInfo() << std::endl;   //molemmat näyttävät saman tiedon, koska kyseessä on sama B-olio
    std::cout << "objA2: " << objA2.getBinfo() << std::endl;


    std::cout << "objA1: " << objA1.getBinfo() << std::endl;   //A1:n erillisen kopion teksti ei muuttunut

    return 0;
}
