#include "PorodicniNovcanik.h"
#include <iostream>
#include "Novcanica.h"
#include "NovcanicaDinar.h"
#include "NovcanicaStrana.h"
using namespace std;


PorodicniNovcanik::PorodicniNovcanik() {
	trBr = 0;
	maxBr = 0;
	niz = nullptr;
}
PorodicniNovcanik::PorodicniNovcanik(int maxBr) {
	trBr = 0;
	this->maxBr = maxBr;
	niz = new Novcanica * [maxBr];
	for (int i = 0; i < maxBr; i++) {
		niz[i] = nullptr;
	}
}
PorodicniNovcanik::PorodicniNovcanik(const PorodicniNovcanik& pn1) {
	this->trBr = pn1.trBr;
	this->maxBr = pn1.maxBr;
	niz = new Novcanica * [maxBr];

	for (int i = 0; i < trBr; i++) {
		if (typeid(*pn1.niz[i]) == typeid(NovcanicaDinar)) {
			niz[i] = new NovcanicaDinar(*dynamic_cast<NovcanicaDinar*>(pn1.niz[i]));
		}
		else {
			niz[i] = new NovcanicaStrana(*dynamic_cast<NovcanicaStrana*>(pn1.niz[i]));
		}
	}
	for (int i = trBr; i < maxBr; i++) {
		niz[i] = nullptr;
	}
	
}
PorodicniNovcanik::~PorodicniNovcanik() {
	for (int i = 0; i < maxBr; i++) {
		delete niz[i];
	}
	delete[]niz;
}
void PorodicniNovcanik::Dodaj(Novcanica* novaNovcanica) {
	if (trBr >= maxBr) {
		cout << "Novcanik je pun" << endl;
		return;
	}
	for (int i = 0; i < trBr; i++) {
		if (typeid(*novaNovcanica) == typeid(*niz[i]) && niz[i]->vratiApoen() == novaNovcanica->vratiApoen()) {
			niz[i]->setBrojNovcanica(niz[i]->getBrojNovcanica() + novaNovcanica->getBrojNovcanica());
			delete novaNovcanica;
			return;
		}
	}
	niz[trBr++] = novaNovcanica;
}
ostream& operator<<(ostream& izlaz, const PorodicniNovcanik& pn1) {
	for (int i = 0; i < pn1.trBr; i++) {
		if (pn1.niz[i] != nullptr) {
			izlaz << *pn1.niz[i] << endl;
		}
	}
	return izlaz;
}
void PorodicniNovcanik::Izdvoji(Novcanica& n1, int broj) {
	if (broj < 0) {
		cout << "Broj novcanica ne moze biti negativan." << endl;
		return;
	}
	for (int i = 0; i < trBr; i++) {
		if (niz[i]->vratiApoen() == n1.vratiApoen() && typeid(*niz[i]) == typeid(n1)) {
			if (niz[i]->getBrojNovcanica() >= broj) {
				niz[i]->setBrojNovcanica(niz[i]->getBrojNovcanica() - broj);
				if (niz[i]->getBrojNovcanica() == 0) {
					delete niz[i];
					for (int j = i; j < trBr - 1; j++) {
						niz[j] = niz[j + 1];
					}
					trBr--;
				}
				return;
			}
			else {
				cout << "Nema dovoljno novcanica." << endl;
				return;
			}
		}
	}
	cout << "Novcanica nije pronadjena." << endl;
}
void PorodicniNovcanik::Rasitni(Novcanica& n1, Novcanica& n2) {
	if (typeid(n1) != typeid(n2)) {
		return;
	}
	int brojManjih = n1.vratiApoen() / n2.vratiApoen();
	if ((brojManjih * n2.vratiApoen()) != n1.vratiApoen()) {
		cout << "Ne moze se rasitniti!" << endl;
		return;
	}
	Izdvoji(n1,1);
	
	for (int i = 0; i < brojManjih; i++) {
		Novcanica* novaManja = new NovcanicaDinar(n2.vratiApoen());
		Dodaj(novaManja);
	}

}
bool PorodicniNovcanik::MozePlatiti(int placanje) {
	double ukupno = 0;
	for (int i = 0; i < trBr; i++) {
		ukupno+= niz[i]->vratiVrednost();
	}
	return ukupno >= static_cast<double>(placanje);
}
void PorodicniNovcanik::VratiNaj(Novcanica** novcanicaMin, Novcanica** novcanicaMax) {
	if (trBr == 0) { return; }
	*novcanicaMin = niz[0];
	*novcanicaMax = niz[0];
	double najvecaVr = niz[0]->vratiVrednost();
	double najmanjaVr = niz[0]->vratiVrednost();
	for (int i = 1; i < trBr; i++) {
		if (niz[i]->vratiVrednost() > najvecaVr) {
			najvecaVr = niz[i]->vratiVrednost();
			*novcanicaMax = niz[i];
		}
		if (niz[i]->vratiVrednost() < najmanjaVr) {
			najmanjaVr = niz[i]->vratiVrednost();
			*novcanicaMin = niz[i];
		}
	}

}
