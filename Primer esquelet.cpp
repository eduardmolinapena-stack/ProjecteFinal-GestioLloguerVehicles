#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Client {
private:
    string nom;
    string cognoms;
    string DNI;
    string telefon;
    int edat;

public:
    Client(string nom, string cognoms, string DNI, string telefon, int edat)
        : nom(nom), cognoms(cognoms), DNI(DNI), telefon(telefon), edat(edat)
    {

    }

    string getNom()
    {
        return nom;
    }

    string getCognoms()
    {
        return cognoms;
    }

    string getDNI()
    {
        return DNI;
    }

    string getTelefon()
    {
        return telefon;
    }

    int getEdat()
    {
        return edat;
    }
};

class Vehicle {
private:
    string matricula;
    string marca;
    string model;

public:
    Vehicle(string matricula, string marca, string model)
        : matricula(matricula), marca(marca), model(model)
    {

    }

    virtual double calcularPreuDia() = 0;

    string getMatricula()
    {
        return matricula;
    }

    string getMarca()
    {
        return marca;
    }

    string getModel()
    {
        return model;
    }
};

class Cotxe : public Vehicle {
private:
    int nombrePortes;
    double preuDia;

public:
    Cotxe(string matricula, string marca, string model, int nombrePortes, double preuDia)
        : Vehicle(matricula, marca, model), nombrePortes(nombrePortes), preuDia(preuDia)
    {

    }

    double calcularPreuDia() 
    {
        return preuDia;
    }

    int getNombrePortes()
    {
        return nombrePortes;
    }

    double getPreuDia()
    {
        return preuDia;
    }
};

class Moto : public Vehicle {
private:
    int cilindrada;
    double preuDia;

public:
    Moto(string matricula, string marca, string model, int cilindrada, double preuDia)
        : Vehicle(matricula, marca, model), cilindrada(cilindrada), preuDia(preuDia)
    {

    }

    double calcularPreuDia() 
    {
        return preuDia;
    }

    int getCilindrada()
    {
        return cilindrada;
    }

    double getPreuDia()
    {
        return preuDia;
    }
};

class Empleat {
private:
    string nom;
    string cognoms;
    string DNI;
    string telefon;

public:
    Empleat(string nom, string cognoms, string DNI, string telefon)
        : nom(nom), cognoms(cognoms), DNI(DNI), telefon(telefon)
    {

    }

    string getNom()
    {
        return nom;
    }

    string getCognoms()
    {
        return cognoms;
    }

    string getDNI()
    {
        return DNI;
    }

    string getTelefon()
    {
        return telefon;
    }
};

class Lloguer {
private:
    string dataInici;
    string dataFinal;
    bool actiu;
    string modalitat;
    Client* client;
    Vehicle* vehicle;

public:
    Lloguer(string dataInici, string dataFinal, string modalitat, Client* client, Vehicle* vehicle)
        : dataInici(dataInici), dataFinal(dataFinal), actiu(true),
        modalitat(modalitat), client(client), vehicle(vehicle)
    {

    }

    void registrarDevolucio()
    {
        actiu = false;
    }

    double calcularPreuTotal()
    {

    }

    string getModalitat()
    {
        return modalitat;
    }

    string getDataInici()
    {
        return dataInici;
    }

    string getDataFinal()
    {
        return dataFinal;
    }

    bool isActiu()
    {
        return actiu;
    }

    Client* getClient()
    {
        return client;
    }

    Vehicle* getVehicle()
    {
        return vehicle;
    }
};

class LloguerFisic : public Lloguer {
private:
    Empleat* empleat;

public:
    LloguerFisic(string dataInici, string dataFinal, Client* client, Vehicle* vehicle, Empleat* empleat)
        : Lloguer(dataInici, dataFinal, "Fisic", client, vehicle), empleat(empleat)
    {

    }

    Empleat* getEmpleat()
    {
        return empleat;
    }
};

class LloguerOnline : public Lloguer {
private:

public:
    LloguerOnline(string dataInici, string dataFinal, Client* client, Vehicle* vehicle)
        : Lloguer(dataInici, dataFinal, "Online", client, vehicle)
    {

    }
};

class Empresa {
private:
    vector<Client> clients;
    vector<Cotxe> cotxes;
    vector<Moto> motos;
    vector<Empleat> empleats;
    vector<LloguerFisic> lloguersFisics;
    vector<LloguerOnline> lloguersOnline;
public:
    Empresa()
    {

    }

    void registrarClient(Client client)
    {

    }

    void consultarClients()
    {

    }

    void modificarClient(string DNI, Client novesDades)
    {

    }

    void eliminarClient(string DNI)
    {

    }

    void afegirCotxe(Cotxe cotxe)
    {

    }

    void afegirMoto(Moto moto)
    {

    }

    void consultarVehicles()
    {

    }

    void modificarVehicle(string matricula)
    {

    }

    void eliminarVehicle(string matricula)
    {

    }

    void crearLloguerFisic(string DNI, string matricula, string dataInici, string dataFinal, Empleat empleat)
    {

    }

    void crearLloguerOnline(string DNI, string matricula, string dataInici, string dataFinal)
    {

    }

    void registrarDevolucio(string matricula)
    {

    }

    void consultarVehiclesDisponibles()
    {

    }

    void consultarVehiclesLlogats()
    {

    }

    void consultarLloguersActius()
    {

    }
};