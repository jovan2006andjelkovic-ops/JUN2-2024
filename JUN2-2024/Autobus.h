#pragma once
#include "Putnik.h"
#include "Sankanje.h"
#include "Skijanje.h"
#include <iostream>
using namespace std;
class Autobus
{
	Putnik** niz;
	int max;
	int tr;
public:
	Autobus(int max);
	~Autobus();
	Autobus(const Autobus& a);

	void Dodaj(Putnik* p);
	int BrojPutnika() { return max; }
	friend ostream& operator<<(ostream& out, Autobus& a);
	Autobus operator+(const Autobus& other);
	void Upisi(const char* imefajla);
	Putnik* MaxOprema();
	float UkupnaOprema();
};

