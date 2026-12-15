#ifndef COTXE_H
#define COTXE_H

#include "Vehicle.h"

using namespace std;

class Cotxe : public Vehicle {
private:
    int nombrePortes;
    double preuDia = 50;

public:
    Cotxe(string matricula, string marca, string model, int nombrePortes, double preuDia);

    double calcularPreuDia();

    int getNombrePortes();

    double getPreuDia();

};

#endif
