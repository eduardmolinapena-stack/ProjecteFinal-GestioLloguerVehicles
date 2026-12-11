#include "Vehicle.h"

using namespace std;

Vehicle::Vehicle(string matricula, string marca, string model)
        : matricula(matricula), marca(marca), model(model)
{

    }

string Vehicle::getMatricula()
{
        return matricula;
    }

string Vehicle::getMarca()
{
        return marca;
    }

string Vehicle::getModel()
{
        return model;
    }
