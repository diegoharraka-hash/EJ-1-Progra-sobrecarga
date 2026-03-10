#include <iostream>


class Racional {
private:
	int num; // atributos 
	int dem; 
public:
	Racional(int x, int y); // constructor 

	int getnum() const; // getters
	int getdem()const ;

	void setnum(int x) ; // setters 
	void setdem(int y) ;

	Racional operator + (const Racional & otro); // suma de fracciones
	Racional operator ++(); // pre incremento
	Racional operator ++(int); // post incremento
};

