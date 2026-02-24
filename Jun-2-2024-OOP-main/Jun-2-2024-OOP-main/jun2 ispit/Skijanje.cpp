#include "Skijanje.h"
#include<iostream>
using namespace std;

Skijanje::Skijanje():Putnik() {
	masaSkija = 0;
	masaPanc = 0;
	duzinaSkija = 0;
}
Skijanje::Skijanje(const char* ime, const char* sifra, int duzinaSkija, int masaSkija, int masaPanc) {
	this->ime = new char[strlen(ime) + 1];
	strcpy(this->ime, ime);
	this->sifra = new char[strlen(sifra) + 1];
	strcpy(this->sifra, sifra);
	this->duzinaSkija = duzinaSkija;
	this->masaPanc = masaPanc;
	this->masaSkija = masaSkija;
}
Skijanje::Skijanje(const Skijanje& obj2) {
	this->ime = new char[strlen(obj2.ime) + 1];
	strcpy(this->ime, obj2.ime);
	this->sifra = new char[strlen(obj2.sifra) + 1];
	strcpy(this->sifra, obj2.sifra);
	this->duzinaSkija = obj2.duzinaSkija;
	this->masaPanc = obj2.masaPanc;
	this->masaSkija = obj2.masaSkija;
}
Skijanje::~Skijanje() {
	delete[] ime;
	delete[] sifra;
}
ostream& Skijanje::Print(ostream& os)const {
	os << ime<<" " << sifra <<" " << masaSkija <<" " << masaPanc<<" " << duzinaSkija << endl;
	return os;
}
double Skijanje::vratimasu() const{
	return static_cast<double>(masaPanc + masaSkija);
}
