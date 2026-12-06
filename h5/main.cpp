#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;

    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;

    int* pointerA = &a;

    cout << "Pointterin osoittama osoite on: " << pointerA << endl;

    cout << "Pointterin osoittama muistipaikan arvo on: " << *pointerA << endl;

    int& refA = a;

    cout << "refA:n osoite on: " << &refA << endl;
    cout << "refA:n arvo on: " << refA << endl;

    int b = 6;
    refA = b;

    cout << "\nSijoituksen refA = b jalkeen:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "refA = " << refA << endl;
    cout << "&a = " << &a << endl;
    cout << "&refA = " << &refA << endl;

    pointerA = &b;

    cout << "\nOsoittimen vaihtamisen jälkeen:" << endl;
    cout << "pointerA = " << pointerA << endl;
    cout << "&b = " << &b << endl;
    cout << "*pointerA = " << *pointerA << endl;

    *pointerA = 10;

    cout << "\nSjoituksen *pointerA = 10 jalkeen:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "refA = " << refA << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "\nKopion muokkaaminen: " << endl;
    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    ClassB& refB = objB;

    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");

    cout << "\nAlkuperaisen olion muokkaaminen:" << endl;
    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    return 0;
}
