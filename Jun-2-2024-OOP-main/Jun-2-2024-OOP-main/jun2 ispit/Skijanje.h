#pragma once
#include "Putnik.h"
#include <iostream>
using namespace std;

class Skijanje :
    public Putnik
{
private:
    int duzinaSkija;
    int masaSkija;
    int masaPanc;
public:
    Skijanje();
    Skijanje(const char* ime, const char* sifra, int duzinaSkija, int masaSkija, int masaPanc);
    Skijanje(const Skijanje& obj2);
    ~Skijanje()override;
    double vratimasu() const override;
     const char* getime() {
        return ime;
    }
    const char* getsifra() {
        return sifra;
    }
    ostream& Print(ostream&os) const override;
    Putnik*clone() const {
        return new Skijanje(*this); // Kreira duboku kopiju
    }
};

