#include "Putnik.h"
#include <iostream>
using namespace std;
Putnik::Putnik(const char* ime, const char* sifra)
{
	if (ime != nullptr)
	{
		this->ime = new char[strlen(ime) + 1];
		strcpy(this->ime, ime);
	}
	else this->ime = nullptr;
	if (sifra != nullptr)
	{
		this->sifra = new char[strlen(sifra) + 1];
		strcpy(this->sifra, sifra);
	}
	else this->sifra = nullptr;

	
}

Putnik::Putnik(const Putnik& p)
{
	
	if (p.ime != nullptr)
	{
		ime = new char[strlen(p.ime) + 1];
		strcpy(this->ime, p.ime);
	}
	else this->ime = nullptr;
	
	if (p.sifra != nullptr)
	{
		this->sifra = new char[strlen(p.sifra) + 1];
		strcpy(this->sifra, p.sifra);
	}
	else this->sifra = nullptr;
}

ostream& operator<<(ostream& out, Putnik& p)
{
	out << p.ime << endl;
	out << p.sifra << endl;
	p.print(out);
	return out;
}
