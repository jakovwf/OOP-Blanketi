#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include "Novcanica.h"
class NovcanicaDinar :
    public Novcanica
{
public:
    NovcanicaDinar();
    NovcanicaDinar( int vrednost);
    NovcanicaDinar(const NovcanicaDinar& n1);
    ~NovcanicaDinar();
    void Prikazi()const override;
    int vratiBrojNovcanica() { return brojNovcanica; }
    double vratiVrednost() { return brojNovcanica * vrednost; }
    int vratiApoen() { return vrednost; }
     void setBrojNovcanica(int n)override;
     int getBrojNovcanica()override;
};

