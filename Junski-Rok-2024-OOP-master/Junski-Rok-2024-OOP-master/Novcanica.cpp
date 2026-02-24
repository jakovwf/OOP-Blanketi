#include "Novcanica.h"
#include <iostream>
using namespace std;

Novcanica::Novcanica() {
	vrednost = 0;
	brojNovcanica = 0;
}
Novcanica::Novcanica(int vrednost) {
	this->vrednost = vrednost;
	brojNovcanica=1;
}
Novcanica::Novcanica(const Novcanica& n1) {
	this->vrednost = n1.vrednost;
	this->brojNovcanica = n1.brojNovcanica;
}
Novcanica::~Novcanica(){}


void Novcanica::Prikazi()const {
	cout << "Novcanica ima vrednost: " << vrednost << " i broj novcanica je: " << brojNovcanica << endl;
}
ostream& operator<<(ostream& izlaz, const Novcanica& n1) {
	n1.Prikazi();
	return izlaz;
}
