#include "Empresa.h"
#include <iostream>

using namespace std;

bool Empresa::vehicleDisponible(string matricula)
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

bool Empresa::vehicleOcupat(string matricula)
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

Empresa::Empresa()
{

    }

void Empresa::afegirCotxe(Cotxe cotxe)
{
        cotxes.push_back(cotxe);
    }

void Empresa::afegirMoto(Moto moto)
{
        motos.push_back(moto);
    }

void Empresa::consultarVehicles(string matricula)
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

void Empresa::afegirEmpleat(Empleat empleat)
{
    empleats.push_back(empleat);
}


void Empresa::afegirEmpleat(Empleat empleat)
{
    empleats.push_back(empleat);
}

void Empresa::crearLloguerFisic()
{
    bool dadesCorrectes = true;

    if (empleats.size() == 0)
    {
        cout << "No hi ha empleats registrats." << endl;
        dadesCorrectes = false;
    }

    int numeroVehicle = 0;

    cout << "VEHICLES DISPONIBLES" << endl;

    for (int i = 0; i < cotxes.size(); i++)
    {
        if (!vehicleOcupat(cotxes[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << " Cotxe - "
                << cotxes[i].getMarca() << " "
                << cotxes[i].getModel() << endl;
        }
    }

    for (int i = 0; i < motos.size(); i++)
    {
        if (!vehicleOcupat(motos[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << " Moto - "
                << motos[i].getMarca() << " "
                << motos[i].getModel() << endl;
        }
    }

    if (numeroVehicle == 0)
    {
        cout << "No hi ha vehicles disponibles." << endl;
        dadesCorrectes = false;
    }

    string matricula;

    if (dadesCorrectes == true)
    {
        int opcioVehicle;
        cout << "Escull un vehicle: ";
        cin >> opcioVehicle;

        if (opcioVehicle < 1 || opcioVehicle > numeroVehicle)
        {
            cout << "Opcio incorrecta." << endl;
            dadesCorrectes = false;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < cotxes.size(); i++)
            {
                if (!vehicleOcupat(cotxes[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcioVehicle)
                    {
                        matricula = cotxes[i].getMatricula();
                    }
                }
            }

            for (int i = 0; i < motos.size(); i++)
            {
                if (!vehicleOcupat(motos[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcioVehicle)
                    {
                        matricula = motos[i].getMatricula();
                    }
                }
            }
        }
    }

    string nomClient;
    string cognomsClient;
    string dniClient;
    string telefonClient;
    int edatClient = 0;

    if (dadesCorrectes == true)
    {
        cout << "Nom del client: ";
        cin >> nomClient;
        cout << "Cognoms del client: ";
        cin >> cognomsClient;
        cout << "DNI del client: ";
        cin >> dniClient;
        cout << "Telefon del client: ";
        cin >> telefonClient;
        cout << "Edat del client: ";
        cin >> edatClient;

        if (edatClient < 18)
        {
            cout << "El client ha de tenir 18 anys o mes." << endl;
            dadesCorrectes = false;
        }
    }

    int dies = 0;

    if (dadesCorrectes == true)
    {
        cout << "Dies de lloguer: ";
        cin >> dies;

        if (dies <= 0)
        {
            cout << "Els dies han de ser superiors a 0." << endl;
            dadesCorrectes = false;
        }
    }

    if (dadesCorrectes == true)
    {
        double preuDia = 0;

        for (int i = 0; i < cotxes.size(); i++)
        {
            if (cotxes[i].getMatricula() == matricula)
            {
                preuDia = cotxes[i].calcularPreuDia();
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (motos[i].getMatricula() == matricula)
            {
                preuDia = motos[i].calcularPreuDia();
            }
        }

        double preuTotal = dies * preuDia;

        cout << "Preu total del lloguer: " << preuTotal << " euros" << endl;
    }

    int numeroEmpleat = -1;

    if (dadesCorrectes == true)
    {
        cout << "Empleats disponibles:" << endl;

        for (int i = 0; i < empleats.size(); i++)
        {
            cout << empleats[i].getNom() << endl;
        }

        string nomEmpleat;
        cout << "Nom de l'empleat que t'ha ates: ";
        cin >> nomEmpleat;

        for (int i = 0; i < empleats.size(); i++)
        {
            if (empleats[i].getNom() == nomEmpleat)
            {
                numeroEmpleat = i;
            }
        }

        if (numeroEmpleat == -1)
        {
            cout << "No s'ha trobat aquest empleat." << endl;
            dadesCorrectes = false;
        }
    }

    if (dadesCorrectes == true)
    {
        Client client(nomClient, cognomsClient, dniClient, telefonClient, edatClient);
        LloguerFisic lloguer(dies, client, matricula, empleats[numeroEmpleat]);

        lloguersFisics.push_back(lloguer);

        cout << "Lloguer fisic creat correctament." << endl;
    }
    else
    {
        cout << "No s'ha creat el lloguer fisic." << endl;
    }
}

void Empresa::crearLloguerOnline()
{
    bool dadesCorrectes = true;
    int numeroVehicle = 0;

    cout << "VEHICLES DISPONIBLES" << endl;

    for (int i = 0; i < cotxes.size(); i++)
    {
        if (!vehicleOcupat(cotxes[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << ". Cotxe - "
                << cotxes[i].getMarca() << " "
                << cotxes[i].getModel() << endl;
        }
    }

    for (int i = 0; i < motos.size(); i++)
    {
        if (!vehicleOcupat(motos[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << ". Moto - "
                << motos[i].getMarca() << " "
                << motos[i].getModel() << endl;
        }
    }

    if (numeroVehicle == 0)
    {
        cout << "No hi ha vehicles disponibles." << endl;
        dadesCorrectes = false;
    }

    string matricula;

    if (dadesCorrectes == true)
    {
        int opcioVehicle;
        cout << "Escull un vehicle: ";
        cin >> opcioVehicle;

        if (opcioVehicle < 1 || opcioVehicle > numeroVehicle)
        {
            cout << "Opcio incorrecta." << endl;
            dadesCorrectes = false;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < cotxes.size(); i++)
            {
                if (!vehicleOcupat(cotxes[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcioVehicle)
                    {
                        matricula = cotxes[i].getMatricula();
                    }
                }
            }

            for (int i = 0; i < motos.size(); i++)
            {
                if (!vehicleOcupat(motos[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcioVehicle)
                    {
                        matricula = motos[i].getMatricula();
                    }
                }
            }
        }
    }

    string nomClient;
    string cognomsClient;
    string dniClient;
    string telefonClient;
    int edatClient = 0;

    if (dadesCorrectes == true)
    {
        cout << "Nom del client: ";
        cin >> nomClient;
        cout << "Cognoms del client: ";
        cin >> cognomsClient;
        cout << "DNI del client: ";
        cin >> dniClient;
        cout << "Telefon del client: ";
        cin >> telefonClient;
        cout << "Edat del client: ";
        cin >> edatClient;

        if (edatClient < 18)
        {
            cout << "El client ha de tenir 18 anys o mes." << endl;
            dadesCorrectes = false;
        }
    }

    int dies = 0;

    if (dadesCorrectes == true)
    {
        cout << "Dies de lloguer: ";
        cin >> dies;

        if (dies <= 0)
        {
            cout << "Els dies han de ser superiors a 0." << endl;
            dadesCorrectes = false;
        }
    }

    if (dadesCorrectes == true)
    {
        double preuDia = 0;

        for (int i = 0; i < cotxes.size(); i++)
        {
            if (cotxes[i].getMatricula() == matricula)
            {
                preuDia = cotxes[i].calcularPreuDia();
            }
        }

        for (int i = 0; i < motos.size(); i++)
        {
            if (motos[i].getMatricula() == matricula)
            {
                preuDia = motos[i].calcularPreuDia();
            }
        }

        double preuTotal = dies * preuDia;

        cout << "Preu total del lloguer: " << preuTotal << " euros" << endl;
    }

    if (dadesCorrectes == true)
    {
        Client client(nomClient, cognomsClient, dniClient, telefonClient, edatClient);
        LloguerOnline lloguer(dies, client, matricula);

        lloguersOnline.push_back(lloguer);

        cout << "Lloguer online creat correctament." << endl;
    }

    else
    {
        cout << "No s'ha creat el lloguer online." << endl;
    }
}

void Empresa::registrarDevolucio(string matricula)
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

void Empresa::consultarVehiclesDisponibles()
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

void Empresa::consultarVehiclesLlogats()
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

void Empresa::consultarLloguersActius()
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
