#pragma once
#include <iostream>
using namespace std;
class Putnik
{
	char* ime;
	char* sifra;
public:
	Putnik(const char* ime,const char* sifra);
	~Putnik() { delete[] ime; delete[] sifra; }
	Putnik(const Putnik& p);

	friend ostream& operator<<(ostream& out, Putnik& p);
	virtual void print(ostream& out) const {};
	//geter sifre sedista
	char* getsifra() { return sifra; }
	virtual Putnik* clone() { return new Putnik(*this); }
	virtual float gettezina() { return 0; };
};

