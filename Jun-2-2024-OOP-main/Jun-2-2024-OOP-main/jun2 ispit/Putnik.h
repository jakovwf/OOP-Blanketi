#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
class Putnik
{
protected:
	char* ime;
	char* sifra;
public:
	Putnik();
	Putnik(const char* ime, const char* sifra);
	Putnik(const Putnik& o1);
	virtual ~Putnik();
	friend ostream& operator<<(ostream& izlaz, const Putnik& o2);
	virtual ostream& Print(ostream&os) const = 0;
	virtual double vratimasu() const = 0;
	virtual const char* getime() {
		return ime;
	}
	virtual const char* getsifra() {
		return sifra;
	}
	virtual Putnik* clone() const = 0; // Čista virtuelna metoda
};

