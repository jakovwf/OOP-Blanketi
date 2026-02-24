#include "Sankanje.h"
#include<iostream>
using namespace std;

Sankanje::Sankanje() {
	ime = new char[1];
	ime[0] = '\0';
	sifra = new char[1];
	sifra[0] = '\0';
	zapremina = 0;
	gustina = 0;
}
Sankanje::Sankanje(const char* ime, const char* sifra, int zapremina, double gustina) {
	this->ime = new char[strlen(ime) + 1];
	strcpy(this->ime, ime);
	this->sifra = new char[strlen(sifra) + 1];
	strcpy(this->sifra, sifra);
	this->zapremina = zapremina;
	this->gustina = gustina;
}
Sankanje::Sankanje(const Sankanje& obj) {
	this->ime = new char[strlen(obj.ime) + 1];
	strcpy(this->ime, obj.ime);
	this->sifra = new char[strlen(obj.sifra) + 1];
	strcpy(this->sifra, obj.sifra);
	this->zapremina = obj.zapremina;
	this->gustina = obj.gustina;
}
Sankanje::~Sankanje() {
	delete[] ime;
	delete[] sifra;
}
ostream& Sankanje::Print(ostream&os)const {
	os << ime <<" " << sifra<<" " << zapremina<<" " << gustina << endl;
	return os;
}
double Sankanje::vratimasu()const {
	return gustina * static_cast<double>(zapremina);
}
void Sankanje::setime(const char* n) {
	strcpy(this->ime, n);
}
void Sankanje::setsifra(const char* m) {
	strcpy(this->sifra, m);
}
