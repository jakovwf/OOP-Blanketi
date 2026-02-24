#include "Putnik.h"
#include<iostream>
using namespace std;

Putnik::Putnik() :ime(new char[1]), sifra(new char[1]) { ime[0] = '\0'; sifra[0] = '\0'; }
Putnik::Putnik(const char* ime, const char* sifra) {
	this->ime = new char[strlen(ime) + 1];
	strcpy(this->ime, ime);
	this->sifra = new char[strlen(sifra) + 1];
	strcpy(this->sifra, sifra);
}
Putnik::Putnik(const Putnik& o1) {
	this->ime = new char[strlen(o1.ime) + 1];
	strcpy(this->ime, o1.ime);
	this->sifra = new char[strlen(o1.sifra) + 1];
	strcpy(this->sifra, o1.sifra);
}
Putnik::~Putnik() {
}
 ostream& operator<<(ostream& izlaz, const Putnik& o2) {
	 o2.Print(izlaz);
	 return izlaz;
}

 