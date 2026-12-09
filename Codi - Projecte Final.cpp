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

    bool potFerLloguer()
    {
        if (edat >= 18)
        {
            return true;
        }

        return false;
    }

    void mostrarDades()
    {
        cout << "Nom: " << nom << endl;
        cout << "Cognoms: " << cognoms << endl;
        cout << "DNI: " << DNI << endl;
        cout << "Telefon: " << telefon << endl;
        cout << "Edat: " << edat << endl;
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
    double preuDia = 50;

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
    double preuDia = 30;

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
    int edat;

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

class Lloguer
{
private:
    int diesLloguer;
    bool actiu;
    string modalitat;
    Client client;
    string matricula;

public:
    Lloguer(int dies, string tipusModalitat, Client dadesClient, string matriculaVehicle)
        : diesLloguer(dies), actiu(true), modalitat(tipusModalitat),
        client(dadesClient), matricula(matriculaVehicle)
    {

    }

    void registrarDevolucio()
    {
        actiu = false;
    }

    double calcularPreuTotal(double preuDia)
    {
        return diesLloguer * preuDia;
    }

    string getModalitat()
    {
        return modalitat;
    }

    int getDies()
    {
        return diesLloguer;
    }

    bool isActiu()
    {
        return actiu;
    }

    Client getClient()
    {
        return client;
    }

    string getMatricula()
    {
        return matricula;
    }
};

class LloguerFisic : public Lloguer {
private:
    Empleat empleat;

public:
    LloguerFisic(int dies, Client dadesClient, string matriculaVehicle, Empleat dadesEmpleat)
        : Lloguer(dies, "Fisic", dadesClient, matriculaVehicle), empleat(dadesEmpleat)
    {

    }

    Empleat getEmpleat()
    {
        return empleat;
    }
};

class LloguerOnline : public Lloguer {
private:

public:
    LloguerOnline(int diesLloguer, Client dadesClient, string matriculaVehicle)
        : Lloguer(diesLloguer, "Online", dadesClient, matriculaVehicle)
    {

    }
};

class Empresa {
private:
    vector<Cotxe> cotxes;
    vector<Moto> motos;
    vector<Empleat> empleats;
    vector<LloguerFisic> lloguersFisics;
    vector<LloguerOnline> lloguersOnline;

    bool vehicleDisponible(string matricula)
    {
        for (int i = 0; i < cotxes.size(); i++)
        {
            if (cotxes[i].getMatricula() == matricula)
            {
                if (!vehicleOcupat(matricula))
                {
                    return true;
                }
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (motos[i].getMatricula() == matricula)
            {
                if (!vehicleOcupat(matricula))
                {
                    return true;
                }
            }
        }

        return false;
    }

    bool vehicleOcupat(string matricula)
    {
        for (int i = 0; i < lloguersFisics.size(); i++)
        {
            if (lloguersFisics[i].getMatricula() == matricula)
            {
                if (lloguersFisics[i].isActiu())
                {
                    return true;
                }
            }
        }

        for (int i = 0; i < lloguersOnline.size(); i++)
        {
            if (lloguersOnline[i].getMatricula() == matricula)
            {
                if (lloguersOnline[i].isActiu())
                {
                    return true;
                }
            }
        }

        return false;
    }

public:
    Empresa()
    {

    }

    void afegirCotxe(Cotxe cotxe)
    {
        cotxes.push_back(cotxe);
    }

    void afegirMoto(Moto moto)
    {
        motos.push_back(moto);
    }

    void consultarVehicles(string matricula)
    {
        for (int i = 0; i < cotxes.size(); i++)
        {
            if (cotxes[i].getMatricula() == matricula)
            {
                cout << "\nCotxe\n" << endl;
                cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                cout << "Marca: " << cotxes[i].getMarca() << endl;
                cout << "Model: " << cotxes[i].getModel() << endl;
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (motos[i].getMatricula() == matricula)
            {
                cout << "\nMoto\n" << endl;
                cout << "Matricula: " << motos[i].getMatricula() << endl;
                cout << "Marca: " << motos[i].getMarca() << endl;
                cout << "Model: \n" << motos[i].getModel() << endl;
            }
        }
    }

    void crearLloguerFisic(Client dadesClient, string matricula, int dies, Empleat empleat)
    {
        if (dies <= 0)
        {
            cout << "Error: els dies han de ser superiors a 0.\n" << endl;
        }
        else
        {
            if (!vehicleDisponible(matricula))
            {
                if (vehicleOcupat(matricula))
                {
                    cout << "Error: aquest vehicle ja esta ocupat.\n" << endl;
                }
                else
                {
                    cout << "Error: no existeix cap vehicle amb aquesta matricula.\n" << endl;
                }
            }
            else
            {
                LloguerFisic lloguer(dies, dadesClient, matricula, empleat);
                lloguersFisics.push_back(lloguer);

                cout << "Lloguer fisic creat correctament.\n" << endl;
            }
        }
    }

    void crearLloguerOnline(Client dadesClient, string matricula, int dies)
    {
        if (dies <= 0)
        {
            cout << "Error: els dies han de ser superiors a 0.\n" << endl;
        }
        else
        {
            if (!vehicleDisponible(matricula))
            {
                if (vehicleOcupat(matricula))
                {
                    cout << "Error: aquest vehicle ja esta ocupat.\n" << endl;
                }
                else
                {
                    cout << "Error: no existeix cap vehicle amb aquesta matricula.\n" << endl;
                }
            }
            else
            {
                LloguerOnline lloguer(dies, dadesClient, matricula);
                lloguersOnline.push_back(lloguer);

                cout << "Lloguer online creat correctament.\n" << endl;
            }
        }
    }

    void registrarDevolucio(string matricula)
    {
        for (int i = 0; i < lloguersFisics.size(); i++)
        {
            if (lloguersFisics[i].getMatricula() == matricula)
            {
                if (lloguersFisics[i].isActiu())
                {
                    lloguersFisics[i].registrarDevolucio();
                    cout << "Devolucio registrada correctament.\n" << endl;
                }
            }
            else
            {
                cout << "Error: no hi ha cap lloguer actiu amb aquesta matricula.\n" << endl;

            }
        }

        for (int i = 0; i < lloguersOnline.size(); i++)
        {
            if (lloguersOnline[i].getMatricula() == matricula)
            {
                if (lloguersOnline[i].isActiu())
                {
                    lloguersOnline[i].registrarDevolucio();
                    cout << "Devolucio registrada correctament.\n" << endl;
                }

                else
                {
                    cout << "Error: no hi ha cap lloguer actiu amb aquesta matricula.\n" << endl;

                }
            }
        }

    }

    void consultarVehiclesDisponibles()
    {
        for (int i = 0; i < cotxes.size(); i++)
        {
            if (!vehicleOcupat(cotxes[i].getMatricula()))
            {
                cout << "\nCotxe\n" << endl;
                cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                cout << "Marca: " << cotxes[i].getMarca() << endl;
                cout << "Model: " << cotxes[i].getModel() << endl;
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (!vehicleOcupat(motos[i].getMatricula()))
            {
                cout << "\nMoto\n" << endl;
                cout << "Matricula: " << motos[i].getMatricula() << endl;
                cout << "Marca: " << motos[i].getMarca() << endl;
                cout << "Model: " << motos[i].getModel() << endl;
            }
        }
    }

    void consultarVehiclesLlogats()
    {
        for (int i = 0; i < cotxes.size(); i++)
        {
            if (vehicleOcupat(cotxes[i].getMatricula()))
            {
                cout << "\nCotxe\n" << endl;
                cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                cout << "Marca: " << cotxes[i].getMarca() << endl;
                cout << "Model: " << cotxes[i].getModel() << endl;
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (vehicleOcupat(motos[i].getMatricula()))
            {
                cout << "\nMoto\n" << endl;
                cout << "Matricula: " << motos[i].getMatricula() << endl;
                cout << "Marca: " << motos[i].getMarca() << endl;
                cout << "Model: " << motos[i].getModel() << endl;
            }
        }
    }

    void consultarLloguersActius()
    {
        for (int i = 0; i < lloguersFisics.size(); i++)
        {
            if (lloguersFisics[i].isActiu())
            {
                cout << "\nLloguer fisic\n" << endl;
                cout << "Matricula: " << lloguersFisics[i].getMatricula() << endl;
                cout << "Dies de lloguer: " << lloguersFisics[i].getDies() << endl;
            }
        }

        for (int i = 0; i < lloguersOnline.size(); i++)
        {
            if (lloguersOnline[i].isActiu())
            {
                cout << "\nLloguer online\n" << endl;
                cout << "Matricula: " << lloguersOnline[i].getMatricula() << endl;
                cout << "Dies de lloguer: " << lloguersOnline[i].getDies() << endl;
            }
        }
    }
};


int main()
{
    Empresa empresa;

    Cotxe cotxe1("1234ABC", "Seat", "Leon", 5, 50);
    Cotxe cotxe2("5678DEF", "BMW", "Serie 1", 5, 50);
    Moto moto1("1111AAA", "Yamaha", "MT-07", 700, 30);
    Moto moto2("2222BBB", "Honda", "CB500", 500, 30);

    empresa.afegirCotxe(cotxe1);
    empresa.afegirCotxe(cotxe2);
    empresa.afegirMoto(moto1);
    empresa.afegirMoto(moto2);

    cout << "CONSULTAR VEHICLES" << endl;
    cout << "------------------" << endl;

    empresa.consultarVehicles("1234ABC");
    empresa.consultarVehicles("1111AAA");

    Client client1("Marc", "Garcia", "12345678A", "600111222", 25);
    Client client2("Anna", "Lopez", "87654321B", "600333444", 30);

    Empleat empleat1("Pere", "Marti", "11223344C", "600555666");

    cout << "\nCREAR LLOGUER FISIC" << endl;
    cout << "-------------------" << endl;

    empresa.crearLloguerFisic(client1, "1234ABC", 3, empleat1);

    cout << "\nCREAR LLOGUER ONLINE" << endl;
    cout << "--------------------" << endl;

    empresa.crearLloguerOnline(client2, "1111AAA", 5);

    cout << "\nPROVAR ERRORS DE LLOGUER" << endl;
    cout << "------------------------" << endl;

    cout << "\nVehicle ocupat:" << endl;
    empresa.crearLloguerFisic(client2, "1234ABC", 2, empleat1);

    cout << "\nVehicle inexistent:" << endl;
    empresa.crearLloguerOnline(client2, "9999ZZZ", 4);

    cout << "\nLloguer de 0 dies:" << endl;
    empresa.crearLloguerOnline(client2, "5678DEF", 0);

    cout << "\nVEHICLES DISPONIBLES" << endl;
    cout << "--------------------" << endl;

    empresa.consultarVehiclesDisponibles();

    cout << "\nVEHICLES LLOGATS" << endl;
    cout << "----------------" << endl;

    empresa.consultarVehiclesLlogats();

    cout << "\nLLOGUERS ACTIUS" << endl;
    cout << "---------------" << endl;

    empresa.consultarLloguersActius();

    cout << "\nREGISTRAR DEVOLUCIO" << endl;
    cout << "-------------------" << endl;

    empresa.registrarDevolucio("1234ABC");
    empresa.registrarDevolucio("0000ABC");


    cout << "\nESTAT FINAL DELS VEHICLES:" << endl;
    cout << "-------------------------" << endl;

    cout << "\nVEHICLES DISPONIBLES" << endl;
    cout << "--------------------" << endl;

    empresa.consultarVehiclesDisponibles();

    cout << "\nVEHICLES LLOGATS" << endl;
    cout << "----------------" << endl;

    empresa.consultarVehiclesLlogats();

    cout << "\nLLOGUERS ACTIUS FINALS" << endl;
    cout << "----------------------" << endl;

    empresa.consultarLloguersActius();
}
