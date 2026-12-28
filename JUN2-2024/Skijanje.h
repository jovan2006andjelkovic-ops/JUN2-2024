#pragma once
#include "Putnik.h"
class Skijanje :
    public Putnik

{ 
    float duzina;
    float masa;
    float masapanc;
public:
    Skijanje(const char* ime, const char* sifra, float duzina, float masa, float masapanc) :Putnik(ime, sifra), duzina(duzina), masa(masa), masapanc(masapanc) {};
    ~Skijanje() {};
    void print(ostream& out) const override;
    Putnik* clone() override { return new Skijanje(*this); }
    float gettezina() override { return (masa + masapanc)/1000.0f; }
};

