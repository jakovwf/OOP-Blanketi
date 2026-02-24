#include "Autobus.h"
#include "Putnik.h"
#include "Sankanje.h"
#include "Skijanje.h"
#include <iostream>
#include <fstream>
using namespace std;

Autobus::Autobus() {
	maxBr = 0;
	trBr = 0;
	niz = nullptr;
}
Autobus::Autobus(int maxBr) {
	this->maxBr = maxBr;
	this->trBr = 0;
	this->niz = new Putnik * [maxBr];
}
Autobus::Autobus(const Autobus& a1) {
	this->maxBr = a1.maxBr;
	this -> trBr = a1.trBr;
	this->niz = new Putnik * [maxBr];
	for (int i = 0; i < maxBr; i++) {
		niz[i] = a1.niz[i]->clone();
	}
}
Autobus::~Autobus() {
	for (int i = 0; i < maxBr; i++) {
		delete niz[i];
	}
	delete[] niz;
}
void Autobus::Dodaj(Putnik* p1) {
	if (this->trBr > this->maxBr) {
		cout << "Bus je pun!" << endl;
		return;
	}
	for (int i = 0; i < trBr; i++) {
		if (strcmp(p1->getsifra(),niz[i]->getsifra())==0) {
			cout << "Postoji korisnik sa ovom sifrom!!!" << endl;
			return;
		}
	}
	niz[trBr++] = p1;
}
ostream& Autobus::print(ostream& os)const {
	os << "Clanovi niza su: " << endl;
	for (int i = 0; i < trBr; i++) {
		this->niz[i]->Print(os);
	}
	return os;
}
ostream& operator<<(ostream& os,const Autobus& a1) {
	os << "Clanovi niza su: " << endl;
	for (int i = 0; i < a1.trBr; i++) {
		a1.niz[i]->Print(os);
	}
	return os;
}
Autobus Autobus::operator+(const Autobus& a1) {
		Autobus pom(this->maxBr + a1.maxBr); // Kreiraj novi autobus sa dovoljnim kapacitetom
		pom.trBr = 0; // Počni sa praznim brojem putnika

		// Kopiraj putnike iz ovog autobusa
		for (int i = 0; i < this->trBr; i++) {
			pom.Dodaj(this->niz[i]->clone()); // Dodaj sa deep copy
		}

		// Dodaj putnike iz drugog autobusa, bez duplikata šifri
		for (int i = 0; i < a1.trBr; i++) {
			bool duplikat = false;
			for (int j = 0; j < pom.trBr; j++) {
				if (strcmp(pom.niz[j]->getsifra(), a1.niz[i]->getsifra()) == 0) {
					duplikat = true;
					break;
				}
			}
			if (!duplikat) {
				pom.Dodaj(a1.niz[i]->clone());
			}
		}

		return pom;
	
}
void Autobus::Upisi(const char* nazivFajla)const {
	ofstream fajl(nazivFajla);
	if (!fajl) {
		cout << "Nije dobro ucitan!" << endl;
		return;
	}
	for (int i = 0; i < trBr; i++) {
		fajl << *niz[i] << endl;
	}
}
Putnik* Autobus::MaxOprema() {
	if (trBr == 0) {
		cout << "nema clanova u ovom busu!" << endl;
		return nullptr;
	}
	int maxInd = 0; // Indeks putnika sa najvećom masom
	double maxOprema = niz[0]->vratimasu(); // Početna maksimalna masa
	Putnik* p = niz[0]; // Početni putnik

	// Pronađi putnika sa najvećom masom
	for (int i = 1; i < trBr; i++) {
		double currentMasa = niz[i]->vratimasu();
		if (currentMasa > maxOprema) {
			maxOprema = currentMasa;
			maxInd = i;
			p = niz[i];
		}
	}

	// Ukloni putnika sa maxInd
	for (int i = maxInd; i < trBr - 1; i++) {
		niz[i] = niz[i + 1];
	}
	niz[trBr - 1] = nullptr; // Očisti poslednji element
	trBr--; // Smanji broj putnika

	return p; // Vrati pokazivač na uklonjenog putnika
}
 double Autobus::UkupnaOprema() {
	double Ukupna = 0;
	for (int i = 0; i < trBr; i++) {
		Ukupna += niz[i]->vratimasu();
	}
	return Ukupna;
}