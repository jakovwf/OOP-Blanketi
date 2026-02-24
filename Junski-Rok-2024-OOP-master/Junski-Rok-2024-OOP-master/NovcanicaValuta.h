#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include <iostream>
using namespace std;
class NovcanicaValuta
{
private:
	char oz[4];
	int vrednost;
	float kurs;
public:
	NovcanicaValuta();
	NovcanicaValuta(const char* oz, int vrednost, float kurs);
	NovcanicaValuta(const NovcanicaValuta& nV);
	~NovcanicaValuta();
	int getVrednost()const;
	float getKurs()const;
	void setVrednost(int vrednost);
	void setKurs(float kurs);
	float vratiDinarskuVrednost()const;
	bool operator==(const NovcanicaValuta& n1)const;
	bool operator>(const NovcanicaValuta& n1)const;
	bool operator<(const NovcanicaValuta& n1)const;
	friend ostream& operator<<(ostream& os, const NovcanicaValuta& n1);
	friend istream& operator>>(istream& is,  NovcanicaValuta& n1);

};

