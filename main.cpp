#include <iostream>
#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"

int main() {
    // Osoitin
    int a = 5;
    std::cout << "a:n arvo on: " << a << " ja osoite on: " << &a << '\n';
    int* pointerA = &a;
    std::cout << "Pointterin osoittama osoite on: " << pointerA << '\n';
    std::cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << "\n\n";

    // Referenssi viittaa samaan muuttujaan kuin osoitin aluksi.
    int& refA = a;
    std::cout << "refA osoittaa osoitteeseen: " << &refA << '\n';
    std::cout << "refA:n osoittaman muistipaikan arvo on: " << refA << '\n';
    int b = 6;
    // Sijoitus muuttaa a:n arvoa, ei referenssin osoitetta.
    refA = b;
    std::cout << "b:n osoite: " << &b << '\n';
    std::cout << "refA = b: a = " << a << ", refA:n osoite: " << &refA << '\n';
    // Osoitin voidaan asettaa osoittamaan toiseen muuttujaan.
    pointerA = &b;
    std::cout << "pointerA = &b: osoite: " << pointerA << ", arvo: " << *pointerA << "\n\n";

    // Olio argumenttina: ClassA1 tallentaa kopion.
    ClassB objB;
    objB.setInfo("Olion B asettama info");
    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");
    std::cout << "objB: " << objB.getInfo() << '\n';
    std::cout << "objA1: " << objA1.getBinfo() << "\n\n";

    // Referenssi argumenttina: ClassA2 muokkaa alkuperäistä oliota.
    ClassB& refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion objA2 asettama info");
    std::cout << "objB: " << objB.getInfo() << '\n';
    std::cout << "objA2: " << objA2.getBinfo() << '\n';
    return 0;
}

// lähde: https://peatutor.com/cplus/harjoitukset/h5.php
// aihe: osoittimet, referenssit ja oliot argumentteina
