#include "Cotxe.h"

using namespace std;

Cotxe::Cotxe(string matricula, string marca, string model, int nombrePortes, double preuDia)
        : Vehicle(matricula, marca, model), nombrePortes(nombrePortes), preuDia(preuDia)
{

    }

double Cotxe::calcularPreuDia()
{
        return preuDia;
    }

int Cotxe::getNombrePortes()
{
        return nombrePortes;
    }

double Cotxe::getPreuDia()
{
        return preuDia;
    }
