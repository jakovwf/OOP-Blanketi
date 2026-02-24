#include "NovcanicaDinar.h"
#include <iostream>
using namespace std;

NovcanicaDinar::NovcanicaDinar():Novcanica(){}

NovcanicaDinar::NovcanicaDinar(int vrednost):Novcanica(vrednost){}

NovcanicaDinar::NovcanicaDinar(const NovcanicaDinar& n1):Novcanica(n1){}

NovcanicaDinar::~NovcanicaDinar(){}

void NovcanicaDinar::Prikazi()const{
	cout << "Novcanica ima vrednost: " << vrednost << " i broj novcanica je: " << brojNovcanica << endl;
}
void NovcanicaDinar::setBrojNovcanica(int n) {
	brojNovcanica = n;
}
int NovcanicaDinar::getBrojNovcanica() {
	return brojNovcanica;
}


