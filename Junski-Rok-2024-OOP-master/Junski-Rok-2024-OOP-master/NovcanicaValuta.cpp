#include "NovcanicaValuta.h"
#include<iostream>
using namespace std;

NovcanicaValuta::NovcanicaValuta() :vrednost(0), kurs(0.0) {
	oz[0] = '\0';
}
NovcanicaValuta::NovcanicaValuta(const char* oz, int vrednost, float kurs):vrednost(vrednost),kurs(kurs) {
	strcpy(this->oz, oz);
}
NovcanicaValuta::NovcanicaValuta(const NovcanicaValuta& nV) {
	this->vrednost = nV.vrednost;
	this->kurs = nV.kurs;
	strcpy(this->oz, nV.oz);
}
NovcanicaValuta::~NovcanicaValuta(){}

int NovcanicaValuta::getVrednost()const {
	return vrednost;
}
float NovcanicaValuta::getKurs()const {
	return kurs;
}
void NovcanicaValuta::setVrednost(int vrednost) {
	this->vrednost = vrednost;
}
void NovcanicaValuta::setKurs(float kurs) {
	this->kurs = kurs;
}
float NovcanicaValuta::vratiDinarskuVrednost()const {
	return vrednost * kurs;
}
bool NovcanicaValuta::operator==(const NovcanicaValuta& n1)const {
	return strcmp(this->oz, n1.oz) == 0 && this->vrednost == n1.vrednost;
}
bool NovcanicaValuta::operator>(const NovcanicaValuta& n1)const{
	return this->vratiDinarskuVrednost() > n1.vratiDinarskuVrednost();
}
bool NovcanicaValuta::operator<(const NovcanicaValuta& n1)const {
	return this->vratiDinarskuVrednost() < n1.vratiDinarskuVrednost();
}
ostream& operator<<(ostream& os, const NovcanicaValuta& n1) {
	os << "Vrednost: " << n1.vrednost << " Kurs: " << n1.kurs << " Oznaka: " << n1.oz << endl;
	return os;
}
istream& operator>>(istream& is,  NovcanicaValuta& n1) {
	is >> n1.vrednost >> n1.kurs >> n1.oz;
	return is;
}