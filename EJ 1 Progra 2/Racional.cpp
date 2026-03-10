#include "Racional.h"
#include <iostream>

#include <stdexcept>
using namespace std;


Racional::Racional(int x, int y) {
	if (y == 0) {
		throw invalid_argument("Error");
	}
	num = x;
	dem = y;
}

int Racional::getnum() const{
	return num;
}
int Racional::getdem() const {
	return dem;
}

void Racional::setnum(int x) {
	
	num = x;
}

void Racional::setdem(int y) {
	
	if (y == 0) {
		throw invalid_argument("Error");
	}
	dem = y;

}

Racional Racional :: operator+ (const Racional & otro) { // suma de racionales 

	int nuevo_num = (this->num * otro.dem) + (otro.num * this->dem);
	int nuevo_dem = (this->dem * otro.dem);

	return Racional(nuevo_num, nuevo_dem);
}
Racional  Racional::operator++() {
	this->num = this->num + this->dem; // Le sumamos 1 "entero"
	return *this; // Devolvemos el objeto ya cambiado
}

Racional Racional :: operator++ (int) { // post incremento
	Racional copia = *this;
	++(*this);

	return copia;
}
