#include "Moto.h"

using namespace std;

Moto::Moto(string matricula, string marca, string model, int cilindrada, double preuDia)
        : Vehicle(matricula, marca, model), cilindrada(cilindrada), preuDia(preuDia)
{

    }

double Moto::calcularPreuDia()
{
        return preuDia;
    }

int Moto::getCilindrada()
{
        return cilindrada;
    }

double Moto::getPreuDia()
{
        return preuDia;
    }
