#ifndef EMPRESA_H
#define EMPRESA_H

#include "Cotxe.h"
#include "Moto.h"
#include "Empleat.h"
#include "LloguerFisic.h"
#include "LloguerOnline.h"
#include <string>
#include <vector>

using namespace std;

class Empresa {
private:
    vector<Cotxe> cotxes;
    vector<Moto> motos;
    vector<Empleat> empleats;
    vector<LloguerFisic> lloguersFisics;
    vector<LloguerOnline> lloguersOnline;
    bool vehicleDisponible(string matricula);

    bool vehicleOcupat(string matricula);


public:
    Empresa();

    void afegirCotxe(Cotxe cotxe);

    void afegirMoto(Moto moto);

    void consultarVehicles(string matricula);

    void afegirEmpleat(Empleat empleat);

    void crearLloguerFisic();

    void crearLloguerOnline();

    void registrarDevolucio(string matricula);

    void consultarVehiclesDisponibles();

    void consultarVehiclesLlogats();

    void consultarLloguersActius();

};

#endif
