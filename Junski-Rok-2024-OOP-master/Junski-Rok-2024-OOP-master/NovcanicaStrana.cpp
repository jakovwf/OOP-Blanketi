#define _CRT_SECURE_NO_WARNINGS
#include "NovcanicaStrana.h"

#include <iostream>
using namespace std;

NovcanicaStrana::NovcanicaStrana() :Novcanica() {
	oz = nullptr;
	kurs = 0;
}
NovcanicaStrana::NovcanicaStrana(int vrednost, const char* oz, double kurs) :Novcanica(vrednost) {
	this->oz = new char[strlen(oz) + 1];
	strcpy(this->oz, oz);
	this->kurs = kurs;
}
NovcanicaStrana::NovcanicaStrana(const NovcanicaStrana& ns1) {
	this->vrednost = ns1.vrednost;
	this->kurs = ns1.kurs;
	this->brojNovcanica = ns1.brojNovcanica;
	this->oz = new char[strlen(ns1.oz) + 1];
	strcpy(this->oz, ns1.oz);
}
NovcanicaStrana::~NovcanicaStrana() {
	delete[] oz;
}
void NovcanicaStrana::Prikazi()const{
	cout << "Novcanica ima vrednost: " << vrednost << " i broj novcanica je: " << brojNovcanica << " Oznaka: " << oz << " Kurs: " << kurs << endl;
}
void NovcanicaStrana::setBrojNovcanica(int n) {
	brojNovcanica = n;
}
int NovcanicaStrana::getBrojNovcanica() {
	return brojNovcanica;
}