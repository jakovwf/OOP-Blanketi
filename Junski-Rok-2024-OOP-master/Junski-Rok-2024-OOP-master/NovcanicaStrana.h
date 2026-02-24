#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include "Novcanica.h"
class NovcanicaStrana :
    public Novcanica
{
private:
    char* oz;
    double kurs;
public:
    NovcanicaStrana();
    NovcanicaStrana(int vrednost,const char*oz,double kurs);
    NovcanicaStrana(const NovcanicaStrana& ns1);
    ~NovcanicaStrana();
    void Prikazi()const;
    int vratiBrojNovcanica() { return brojNovcanica; }
    double vratiVrednost() { return vrednost * brojNovcanica * kurs; }
    void setBrojNovcanica(int n);
    int getBrojNovcanica();
    int vratiApoen() { return vrednost; }
};

