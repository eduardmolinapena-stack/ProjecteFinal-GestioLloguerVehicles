#ifndef CLIENT_H
#define CLIENT_H

#include <string>
using namespace std;

class Client {
private:
    string nom;
    string cognoms;
    string DNI;
    string telefon;
    int edat;

public:
    Client(string nom, string cognoms, string DNI, string telefon, int edat);

    string getNom();
    string getCognoms();
    string getDNI();
    string getTelefon();
    int getEdat();
    bool potFerLloguer();
    void mostrarDades();
};

#endif
