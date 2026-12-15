#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

using namespace std;

class Vehicle {
private:
    string matricula;
    string marca;
    string model;

public:
    Vehicle(string matricula, string marca, string model);


    virtual double calcularPreuDia() = 0;
    string getMatricula();

    string getMarca();

    string getModel();

};

#endif
