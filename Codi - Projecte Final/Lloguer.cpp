#include "Lloguer.h"

using namespace std;

Lloguer::Lloguer(int dies, string tipusModalitat, Client dadesClient, string matriculaVehicle)
        : diesLloguer(dies), actiu(true), modalitat(tipusModalitat),
        client(dadesClient), matricula(matriculaVehicle)
{

    }

void Lloguer::registrarDevolucio()
{
        actiu = false;
    }

double Lloguer::calcularPreuTotal(double preuDia)
{
        return diesLloguer * preuDia;
    }

string Lloguer::getModalitat()
{
        return modalitat;
    }

int Lloguer::getDies()
{
        return diesLloguer;
    }

bool Lloguer::isActiu()
{
        return actiu;
    }

Client Lloguer::getClient()
{
        return client;
    }

string Lloguer::getMatricula()
{
        return matricula;
    }
