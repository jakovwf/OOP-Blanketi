#pragma once
#include <iostream>
using namespace std;
class Skijas
{
private:
	int masaSkija;
	int masaPancerica;
	bool kaciga;
public:
	Skijas();
	Skijas(int masaSkija, int masaPancerica, bool kaciga);
	Skijas(const Skijas& s1);
	~Skijas();
	int vratiMasuSkija()const;
	int vratiMasuPancerica()const;
	int vratiUkMasu()const;
	bool imaNemaKacigu()const;
	friend ostream& operator<<(ostream& os, const Skijas& s1);
	friend istream& operator>>(istream& is, Skijas& s1);
};

