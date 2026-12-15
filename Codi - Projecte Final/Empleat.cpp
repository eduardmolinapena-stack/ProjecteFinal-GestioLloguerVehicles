#include "Empleat.h"

using namespace std;

Empleat::Empleat(string nom, string cognoms, string DNI, string telefon)
        : nom(nom), cognoms(cognoms), DNI(DNI), telefon(telefon)
{

    }

string Empleat::getNom()
{
        return nom;
    }

string Empleat::getCognoms()
{
        return cognoms;
    }

string Empleat::getDNI()
{
        return DNI;
    }

string Empleat::getTelefon()
{
        return telefon;
    }
