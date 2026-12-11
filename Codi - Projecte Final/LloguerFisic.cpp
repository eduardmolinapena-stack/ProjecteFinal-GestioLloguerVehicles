#include "LloguerFisic.h"

using namespace std;

LloguerFisic::LloguerFisic(int dies, Client dadesClient, string matriculaVehicle, Empleat dadesEmpleat)
        : Lloguer(dies, "Fisic", dadesClient, matriculaVehicle), empleat(dadesEmpleat)
{

    }

Empleat LloguerFisic::getEmpleat()
{
        return empleat;
    }
