#include "Autobus.h"
#include <iostream>
#include <fstream>
using namespace std;

Autobus::Autobus(int max)
{
	if (max > 0)
	{
		this->tr = 0;
		this->max = max;
		niz = new Putnik * [max];
		for (int i = 0;i < max;i++)
		{
			niz[i] = nullptr;
		}
	}
	else niz = nullptr;
}

Autobus::~Autobus()
{
	for (int i = 0;i < tr;i++)
	{
		delete niz[i];
	}
	delete[] niz;
}

Autobus::Autobus(const Autobus& a)
{
	this->max = max;
	this->tr = 0;
	this->niz = new Putnik * [a.max];
	for (int i = 0;i < a.max;i++)
	{
		this->niz[i] = nullptr;
	}
	for (int i = 0;i < a.tr;i++)
	{
		this->Dodaj(a.niz[i]->clone());
	}
}

void Autobus::Dodaj(Putnik* p)
{
	if (tr >= max || p == nullptr)
	{
		delete p;
		return;
	}
for (int i = 0;i < tr;i++)
{
	if (strcmp(niz[i]->getsifra(), p->getsifra()) == 0)
	{
		delete p;
		return;
	}
}
niz[tr++] = p;

}

Autobus Autobus::operator+(const Autobus& other)
{
	Autobus a5(this->max + other.max);
	for (int i = 0;i < this->tr;i++)
	{
		a5.Dodaj(this->niz[i]->clone());
	}
	for (int i = 0;i < other.tr;i++)
	{
		a5.Dodaj(other.niz[i]->clone());
	}
	return a5;
	
}

void Autobus::Upisi(const char* imefajla)
{
	ofstream fajl(imefajla);
	if (!fajl.is_open())
	{
		cout << "GRESKA PRI OTVARANJU" << endl;
		return;
	}
	for (int i = 0;i < tr;i++)
	{
		fajl << *niz[i];
	}
}
Putnik* Autobus::MaxOprema()
{
	int index = -1;

	for (int i = 0;i < tr;i++)
	{
		if (index == -1 || niz[index]->gettezina() < niz[i]->gettezina())
		{
			index = i;
		}
	}
	if (index != -1)
	{	
		Putnik* maxP = niz[index];
		for (int i = index;i < tr - 1;i++)
		{
			niz[i] = niz[i + 1];
		}
		tr--;
		return maxP;
	}
	else return nullptr;
}

float Autobus::UkupnaOprema()
{
	float ukupno = 0;
	for (int i = 0;i < tr;i++)
	{
		ukupno += niz[i]->gettezina();
	}
	return ukupno;
}


ostream& operator<<(ostream& out, Autobus& a)
{
	for (int i = 0;i < a.tr;i++)
	{
		out << *a.niz[i];
	}
	return out;
}

