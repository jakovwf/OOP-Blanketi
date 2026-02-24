#pragma once
#include <iostream>
using namespace std;
class Novcanica
{
protected:
	int vrednost;
	int brojNovcanica=0;
public:
	Novcanica();
	Novcanica(int vrednost);
	Novcanica(const Novcanica& n1);
	virtual ~Novcanica();
	virtual void Prikazi()const=0;
	friend ostream& operator<<(ostream& izlaz, const Novcanica& n1);
	virtual int vratiBrojNovcanica() = 0;
	virtual double vratiVrednost() = 0;
	virtual void setBrojNovcanica(int n)=0;
	virtual int getBrojNovcanica()=0;
	virtual int vratiApoen() { return vrednost; }
};

