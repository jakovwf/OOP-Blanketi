#pragma once
#include <iostream>
#include <fstream>
#include "NovcanicaValuta.h"
using namespace std;

template<typename T>
class Novcanik {
    T* podaci;
    int maxBr;
    int trBr;
    bool veci(const T& a, const T& b) {
        return a > b;
    }
    bool jednaki(const T& a, const T& b)const {
        return a == b;
    }
    float getDinar(const T& t) const { // Dodato const
        return t;
    }
public:
    Novcanik();
    Novcanik(int maxBr);
    Novcanik(const Novcanik<T>& t1);
    ~Novcanik();
    void Dodaj(const T& t1);
    void Izbaci(const T& t1);
    void Ispisi();
    friend ostream& operator<<(ostream& os, const Novcanik<T>& t1) {
        for (int i = 0; i < t1.trBr; i++) {
            os << t1.podaci[i] << endl;
        }
        return os;
    };
    float Ukupno() const;
    int UkupniBrojVrednost(const T& vrednost, float& ukupnavrednost) const;
    int NajmanjeNovcanica(int vr) const;
    void Sacuvaj(const char* naziv) const;
    void Ucitaj(const char* naziv);
};

// Specijalizacija funkcije getDinar za tip NovcanicaValuta
template<>
float Novcanik<NovcanicaValuta>::getDinar(const NovcanicaValuta& t) const { // Dodato const
    return t.vratiDinarskuVrednost();
}

template<typename T>
Novcanik<T>::Novcanik() {
    podaci = nullptr;
    maxBr = 0;
    trBr = 0;
}

template<typename T>
Novcanik<T>::Novcanik(int maxBr) {
    this->maxBr = maxBr;
    trBr = 0; // Ispravljeno sa 1 na 0 jer počinjemo prazan
    podaci = new T[maxBr];
}

template<typename T>
Novcanik<T>::Novcanik(const Novcanik<T>& t1) {
    this->maxBr = t1.maxBr;
    this->trBr = t1.trBr;
    podaci = new T[maxBr];
    for (int i = 0; i < trBr; i++) {
        podaci[i] = t1.podaci[i]; // Ispravljeno sa t1[i] na t1.podaci[i] jer nema operator[]
    }
    for(int i=trBr;i<maxBr;i++){
        podaci[i]=T();
    }
}

template<typename T>
Novcanik<T>::~Novcanik() {
    delete[] podaci;
}

template<typename T>
void Novcanik<T>::Dodaj(const T& t1) {
    if (trBr >= maxBr) {
        return; // Bolje bi bilo throw, ali zadržavamo po tvom kodu
    }
    int pos = 0;
    while (pos < trBr&& this->veci(podaci[pos], t1)) {
        pos++;
    }
    for (int j = trBr; j > pos; j--) {
        podaci[j] = podaci[j - 1];
    }
    podaci[pos] = t1;
    trBr++;
}

template<typename T>
void Novcanik<T>::Izbaci(const T& t1) {
    for (int i = 0; i < trBr; i++) {
        if (jednaki(podaci[i], t1)) { // Ispravljeno sa zarez na zagrade
            for (int j = i; j < trBr - 1; j++) {
                podaci[j] = podaci[j + 1];
            }
            trBr--;
            return;
        }
    }
    cout << "Nema takvog podatka" << endl;
}

template<typename T>
void Novcanik<T>::Ispisi() {
    cout << "Podaci:" << endl;
    for (int i = 0; i < trBr; i++) {
        cout << podaci[i] << endl;
    }
}

template<typename T>
float Novcanik<T>::Ukupno() const {
    float ukupno = 0;
    for (int i = 0; i < trBr; i++) {
        ukupno += getDinar(podaci[i]);
    }
    return ukupno;
}

template<typename T>
int Novcanik<T>::UkupniBrojVrednost(const T& vrednost, float& ukupnavrednost) const {
    ukupnavrednost = 0;
    int broj = 0;
    for (int i = 0; i < trBr; i++) {
        if (jednaki(podaci[i], vrednost)) { // Ispravljeno sa zarez
            ukupnavrednost += getDinar(podaci[i]);
            broj++;
        }
    }
    return broj;
}

template<typename T>
int Novcanik<T>::NajmanjeNovcanica(int vr) const {
    float suma = 0;
    int broj = 0;
    for (int i = 0; i < trBr; i++) {
        suma += getDinar(podaci[i]);
        broj++;
        if (suma >= vr) {
            return broj;
        }
    }
    return -1; // Dodato povratna vrednost za slučaj greške
}

template<typename T>
void Novcanik<T>::Sacuvaj(const char* naziv) const {
    ofstream fajl(naziv);
    if (!fajl) {
        cout << "Greska pri otvaranju fajla" << endl;
        return;
    }
    for (int i = 0; i < trBr; i++) {
        fajl << podaci[i] << endl;
    }
    fajl.close();
}

template<typename T>
void Novcanik<T>::Ucitaj(const char* naziv) {
    ifstream fajl(naziv);
    if (!fajl) {
        cout << "Greska pri otvaranju" << endl;
        return;
    }
    T p;
    while (fajl >> p) {
        Dodaj(p);
    }
    fajl.close();
}
