#pragma once
#include "Putnik.h"
#include <iostream>
#include <fstream>
using namespace std;
class Autobus
{
    //
private:
	Putnik** niz;
	int maxBr;
	int trBr;
public:
	Autobus();
	Autobus(int maxBr);
	Autobus(const Autobus& a1);
	~Autobus();
	void Dodaj(Putnik* p1);
	ostream& print(ostream& os)const;
	friend ostream& operator<<(ostream& os,const Autobus& a1);
	
	Autobus operator+(const Autobus& a1);
	void Upisi(const char* nazivFajla)const;
	Putnik* MaxOprema();
	double UkupnaOprema();
	int BrojPutnika()const { return maxBr; }
    Autobus& operator=(const Autobus& other) {
        if (this != &other) {
            // Oslobodi staru memoriju
            for (int i = 0; i < trBr; i++) {
                delete niz[i];
            }
            delete[] niz;

            // Alociraj novu memoriju
            maxBr = other.maxBr;
            trBr = other.trBr;
            niz = new Putnik * [maxBr];
            for (int i = 0; i < trBr; i++) {
                niz[i] = other.niz[i]->clone(); // Duboka kopija svakog putnika
            }
            for (int i = trBr; i < maxBr; i++) {
                niz[i] = nullptr; // Inicijalizuj preostale pokazivače
            }
        }
        return *this;
    }
};

