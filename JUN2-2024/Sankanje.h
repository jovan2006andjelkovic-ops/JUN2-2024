#pragma once

#include "Putnik.h"
#include <iostream>
using namespace std;
class Sankanje :
    public Putnik
{
    float zapremina;
    float gustina;
public:
    Sankanje(const char* ime, const char* sifra, float zapremina, float gustina) :Putnik(ime, sifra), zapremina(zapremina), gustina(gustina) {};
    ~Sankanje() {};
    void print(ostream& out) const override;
    Putnik* clone() override { return new Sankanje(*this); }
    float gettezina() override { return this->zapremina * this->gustina; }
};

