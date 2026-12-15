#ifndef MOTO_H
#define MOTO_H

#include "Vehicle.h"

using namespace std;

class Moto : public Vehicle {
private:
    int cilindrada;
    double preuDia = 30;

public:
    Moto(string matricula, string marca, string model, int cilindrada, double preuDia);

    double calcularPreuDia();

    int getCilindrada();

    double getPreuDia();

};

#endif
