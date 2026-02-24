#pragma once
#include "Novcanica.h"
#include <iostream>
using namespace std;
class PorodicniNovcanik
{
private:
	Novcanica** niz;
	int trBr;
	int maxBr;
public:
	PorodicniNovcanik();
	PorodicniNovcanik(int maxBr);
	PorodicniNovcanik(const PorodicniNovcanik& pn1);
	~PorodicniNovcanik();
	void Dodaj(Novcanica*novaNovcanica);
	friend ostream& operator<<(ostream& izlaz, const PorodicniNovcanik& pn1);
	void Izdvoji(Novcanica&n1,int broj);
	void Rasitni(Novcanica& n1, Novcanica& n2);
	bool MozePlatiti(int placanje);
	void VratiNaj(Novcanica**novcanicaMin,Novcanica**novcanicaMax);
};

