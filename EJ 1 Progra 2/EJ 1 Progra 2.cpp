#include "Racional.h"
#include <iostream>
using namespace std;

int main() {
    Racional r1(8, 3);
    Racional r2(5, 2);

    Racional suma = r1 + r2;

    cout << "suma:" << suma.getnum() << "/" << suma.getdem() << endl;

    cout << "el valor antes del incremento era:" << r1.getnum() << "/" << r1.getdem() << endl;

    Racional viejo =  r1++;
    cout << "ahora vale: " << r1.getnum() << "/" << r1.getdem() << endl;






}
    


