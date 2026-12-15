#ifndef EMPLEAT_H
#define EMPLEAT_H

#include <string>

using namespace std;

class Empleat {
private:
    string nom;
    string cognoms;
    string DNI;
    string telefon;
    int edat;

public:
    Empleat(string nom, string cognoms, string DNI, string telefon);

    string getNom();

    string getCognoms();

    string getDNI();

    string getTelefon();

};

#endif
