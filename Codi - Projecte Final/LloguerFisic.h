#ifndef LLOGUERFISIC_H
#define LLOGUERFISIC_H

#include "Lloguer.h"
#include "Empleat.h"

using namespace std;

class LloguerFisic : public Lloguer {
private:
    Empleat empleat;

public:
    LloguerFisic(int dies, Client dadesClient, string matriculaVehicle, Empleat dadesEmpleat);

    Empleat getEmpleat();

};

#endif
