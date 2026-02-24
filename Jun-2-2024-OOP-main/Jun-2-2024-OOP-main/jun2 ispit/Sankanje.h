#pragma once
#include "Putnik.h"
#include <iostream>
using namespace std;
class Sankanje : public Putnik
{
private:
    int zapremina;
    double gustina;
public:
    Sankanje();
    Sankanje(const char* ime, const char* sifra, int zapremina, double gustina);
    Sankanje(const Sankanje& obj);
    ~Sankanje()override;
    ostream& Print(ostream&os) const override;
    double vratimasu() const override;
    const char* getsifra() override{
        return sifra;
    }
    friend ostream& operator<<(ostream& izlaz, const Putnik& o2);
     void setime(const char* n);
     void setsifra(const char* m);
     const char* getime(){
        return ime;
    }
     Putnik* clone() const {
         return new Sankanje(*this); // Kreira duboku kopiju
     }
};

