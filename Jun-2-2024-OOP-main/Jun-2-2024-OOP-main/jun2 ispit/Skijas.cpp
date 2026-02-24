#include "Skijas.h"
#include <iostream>
using namespace std;


Skijas::Skijas():masaSkija(0),masaPancerica(0),kaciga(0){}
Skijas::Skijas(int masaSkija, int masaPancerica, bool kaciga):masaSkija(masaSkija),masaPancerica(masaPancerica),kaciga(kaciga) {
	if (masaSkija > 3000 || masaPancerica > 3000) {
		throw runtime_error("Masa je veca od dozvoljene!");
	}
}
Skijas::Skijas(const Skijas& s1):Skijas(s1.masaSkija,s1.masaPancerica,s1.kaciga) {}
Skijas::~Skijas(){}
int Skijas::vratiMasuSkija()const {
	return masaSkija;
}
int Skijas::vratiMasuPancerica()const {
	return masaPancerica;
}
int Skijas::vratiUkMasu()const {
	return masaSkija + masaPancerica;
}
bool Skijas::imaNemaKacigu() const {
	return kaciga;
}
ostream& operator<<(ostream& os, const Skijas& s1) {
	os << "Masa skija: " << s1.masaSkija << " Masa pancerica: " << s1.masaPancerica << " Kaciga: " << s1.kaciga << endl;
	return os;
}
istream& operator>>(istream& is, Skijas& s1) {
	is >> s1.masaSkija >> s1.masaPancerica >> s1.kaciga;
	return is;
}
