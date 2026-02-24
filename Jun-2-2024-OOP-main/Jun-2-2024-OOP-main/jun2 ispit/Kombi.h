#pragma once
#include "Skijas.h"
#include <iostream>
using namespace std;
template<typename T>
class Kombi {
private:
	T* niz;
	int maxBr;
	int trBr;
public:
	Kombi();
	Kombi(int maxBr);
	Kombi(const Kombi& k1);
	~Kombi();
	void Dodaj(const T& t);
	friend ostream& operator<<(ostream& os, const Kombi<T>& t) {
		os << "Putnici u kombiju su: " << endl;
		for (int i = 0; i < t.trBr; i++) {
			os << t.niz[i] << " ";
		}
		os << endl;
		return os;
	}
	int UkupnaMasaOpreme()const;
	T MinOprema()const;
	void Izbaci(int ind);
	void Ucitaj(const char* nazivFajla);

};
template<>
int Kombi<Skijas>::UkupnaMasaOpreme()const {
	int UkupnaMasa = 0;
	for (int i = 0; i < trBr; i++) {
		UkupnaMasa += niz[i].vratiUkMasu();
	}
	return UkupnaMasa;
}
template<typename T>
Kombi<T>::Kombi() {
	niz = nullptr;
	trBr = 0;
	maxBr = 0;
}
template<typename T>
Kombi<T>::Kombi(int maxBr) {
	this->maxBr = maxBr;
	trBr = 0;
	niz = new T[maxBr];
}
template<typename T>
Kombi<T>::Kombi(const Kombi& k1) {
	this->maxBr = k1.maxBr;
	this->trBr = k1.trBr;
	niz = new T[maxBr];
	for (int i = 0; i < trBr; i++) {
		niz[i] = k1.niz[i];
	}
}
template<typename T>
Kombi<T>::~Kombi() { delete[] niz; }

template<typename T>
void Kombi<T>::Dodaj(const T& t) {
	if (this->trBr >= this->maxBr) {
		throw runtime_error("Kombi je pun!");
	}
	niz[this->trBr++] = t;
}
template<typename T>
int Kombi<T>::UkupnaMasaOpreme()const {
	int UkMAsa = 0;
	for (int i = 0; i < trBr; i++) {
		UkMAsa += niz[i];
	}
	return UkMAsa;
}
template<typename T>
T Kombi<T>::MinOprema()const {
	T min;
	int Ind = 0;
	int minOp = niz[0];
	int ovaOprema = niz[0];
	for (int i = 1; i < trBr; i++) {
		ovaOprema = niz[i];
		if (ovaOprema < minOp) {
			Ind = i;
			minOp = ovaOprema;
			min = niz[i];
		}
	}
	return min;

}
template<>
Skijas Kombi<Skijas>::MinOprema()const{
	Skijas min;
	int Ind = 0;
	int minOp = niz[0].vratiUkMasu();
	int ovaOprema;
	for (int i = 1; i < trBr; i++) {
		ovaOprema = niz[i].vratiUkMasu();
		if (ovaOprema < minOp) {
			Ind = i;
			minOp = ovaOprema;
			min = niz[i];
		}
	}
	return min;
}
template<typename T>
void Kombi<T>::Izbaci(int ind) {
	for (int i=ind; i<trBr-1; i++) {
		niz[i] = niz[i+1];
	}
	trBr--;
}
template<typename T>
void Kombi<T>::Ucitaj(const char* nazivFajla) {
	ifstream fajl(nazivFajla);
	if (!fajl) {
		throw runtime_error("Nije dobro ucitan fajl!");
	}
	T putnik;
	while (fajl >> putnik && trBr<maxBr) {
		niz[trBr++] = putnik;
	}
	fajl.close();
}