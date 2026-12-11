#include "Client.h"
#include <iostream>
using namespace std;

Client::Client(string nom, string cognoms, string DNI, string telefon, int edat)
    : nom(nom), cognoms(cognoms), DNI(DNI), telefon(telefon), edat(edat)
{

}

string Client::getNom()
{
    return nom;
}

string Client::getCognoms()
{
    return cognoms;
}

string Client::getDNI()
{
    return DNI;
}

string Client::getTelefon()
{
    return telefon;
}

int Client::getEdat()
{
    return edat;
}

bool Client::potFerLloguer()
{
    if (edat >= 18)
    {
        return true;
    }

    return false;
}

void Client::mostrarDades()
{
    cout << "Nom: " << nom << endl;
    cout << "Cognoms: " << cognoms << endl;
    cout << "DNI: " << DNI << endl;
    cout << "Telefon: " << telefon << endl;
    cout << "Edat: " << edat << endl;
}
