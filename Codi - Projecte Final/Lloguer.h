#ifndef LLOGUER_H
#define LLOGUER_H

#include "Client.h"
#include <string>

using namespace std;

class Lloguer
{
private:
    int diesLloguer;
    bool actiu;
    string modalitat;
    Client client;
    string matricula;

public:
    Lloguer(int dies, string tipusModalitat, Client dadesClient, string matriculaVehicle);

    void registrarDevolucio();

    double calcularPreuTotal(double preuDia);

    string getModalitat();

    int getDies();

    bool isActiu();

    Client getClient();

    string getMatricula();

};

#endif
