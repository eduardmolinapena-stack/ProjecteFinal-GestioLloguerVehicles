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

void Empresa::consultarVehicles()
{
    int numeroVehicle = 0;

    cout << "\nVEHICLES REGISTRATS" << endl;

    for (int i = 0; i < cotxes.size(); i++)
    {
        numeroVehicle++;
        cout << numeroVehicle << ". Cotxe - "
            << cotxes[i].getMarca() << " "
            << cotxes[i].getModel() << endl;
    }

    for (int i = 0; i < motos.size(); i++)
    {
        numeroVehicle++;
        cout << numeroVehicle << ". Moto - "
            << motos[i].getMarca() << " "
            << motos[i].getModel() << endl;
    }

    if (numeroVehicle == 0)
    {
        cout << "No hi ha vehicles registrats." << endl;
    }
    else
    {
        int opcio;
        cout << "\nEscull un vehicle per consultar les seves dades: ";
        cin >> opcio;

        if (opcio < 1 || opcio > numeroVehicle)
        {
            cout << "Opcio incorrecta." << endl;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < cotxes.size(); i++)
            {
                numeroActual++;

                if (numeroActual == opcio)
                {
                    cout << "\nCotxe" << endl;
                    cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                    cout << "Marca: " << cotxes[i].getMarca() << endl;
                    cout << "Model: " << cotxes[i].getModel() << endl;
                    cout << "Nombre de portes: " << cotxes[i].getNombrePortes() << "\n" << endl;;
                }
            }

            for (int i = 0; i < motos.size(); i++)
            {
                numeroActual++;

                if (numeroActual == opcio)
                {
                    cout << "\nMoto" << endl;
                    cout << "Matricula: " << motos[i].getMatricula() << endl;
                    cout << "Marca: " << motos[i].getMarca() << endl;
                    cout << "Model: " << motos[i].getModel() << endl;
                    cout << "Cilindrada: " << motos[i].getCilindrada() << " cc\n" << endl;
                }
            }
        }
    }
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
        cout << "No hi ha empleats registrats.\n" << endl;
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
        cout << "No hi ha vehicles disponibles.\n" << endl;
        dadesCorrectes = false;
    }

    string matricula;

    if (dadesCorrectes == true)
    {
        int opcioVehicle;
        cout << "\nEscull un vehicle: ";
        cin >> opcioVehicle;

        if (opcioVehicle < 1 || opcioVehicle > numeroVehicle)
        {
            cout << "Opcio incorrecta.\n" << endl;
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
        cout << "\nNom del client: ";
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
            cout << "\nEl client ha de tenir 18 anys o mes.";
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
            cout << "\nEls dies han de ser superiors a 0." << endl;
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

        cout << "\nPreu total del lloguer: " << preuTotal << " euros" << endl;
    }

    int numeroEmpleat = -1;

    if (dadesCorrectes == true)
    {
        cout << "\nEmpleats disponibles:" << endl;

        for (int i = 0; i < empleats.size(); i++)
        {
            cout << empleats[i].getNom() << endl;
        }

        string nomEmpleat;
        cout << "\nNom de l'empleat que t'ha ates: ";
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
            cout << "\nNo s'ha trobat aquest empleat." << endl;
            dadesCorrectes = false;
        }
    }

    if (dadesCorrectes == true)
    {
        Client client(nomClient, cognomsClient, dniClient, telefonClient, edatClient);
        LloguerFisic lloguer(dies, client, matricula, empleats[numeroEmpleat]);

        lloguersFisics.push_back(lloguer);

        cout << "\nLloguer fisic creat correctament.\n" << endl;
    }
    else
    {
        cout << "\nNo s'ha creat el lloguer fisic.\n" << endl;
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
        cout << "No hi ha vehicles disponibles.\n" << endl;
        dadesCorrectes = false;
    }

    string matricula;

    if (dadesCorrectes == true)
    {
        int opcioVehicle;
        cout << "\nEscull un vehicle: ";
        cin >> opcioVehicle;

        if (opcioVehicle < 1 || opcioVehicle > numeroVehicle)
        {
            cout << "Opcio incorrecta.\n" << endl;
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
        cout << "\nNom del client: ";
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
            cout << "El client ha de tenir 18 anys o mes.\n";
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
            cout << "\nEls dies han de ser superiors a 0." << endl;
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

        cout << "\nPreu total del lloguer: " << preuTotal << " euros" << endl;
    }

    if (dadesCorrectes == true)
    {
        Client client(nomClient, cognomsClient, dniClient, telefonClient, edatClient);
        LloguerOnline lloguer(dies, client, matricula);

        lloguersOnline.push_back(lloguer);

        cout << "\nLloguer online creat correctament.\n" << endl;
    }

    else
    {
        cout << "\nNo s'ha creat el lloguer online.\n" << endl;
    }
}

void Empresa::registrarDevolucio()
{
    int numeroLloguer = 0;

    cout << "\nVEHICLES LLOGATS" << endl;

    for (int i = 0; i < lloguersFisics.size(); i++)
    {
        if (lloguersFisics[i].isActiu())
        {
            numeroLloguer++;
            cout << numeroLloguer << ". "
                << lloguersFisics[i].getMatricula() << " - Lloguer fisic" << endl;
        }
    }

    for (int i = 0; i < lloguersOnline.size(); i++)
    {
        if (lloguersOnline[i].isActiu())
        {
            numeroLloguer++;
            cout << numeroLloguer << ". "
                << lloguersOnline[i].getMatricula() << " - Lloguer online" << endl;
        }
    }

    if (numeroLloguer == 0)
    {
        cout << "No hi ha vehicles llogats.\n" << endl;
    }
    else
    {
        int opcio;
        cout << "\nEscull el vehicle que vols retornar: ";
        cin >> opcio;

        if (opcio < 1 || opcio > numeroLloguer)
        {
            cout << "Opcio incorrecta.\n" << endl;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < lloguersFisics.size(); i++)
            {
                if (lloguersFisics[i].isActiu())
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        lloguersFisics[i].registrarDevolucio();
                        cout << "Devolucio registrada correctament.\n" << endl;
                    }
                }
            }

            for (int i = 0; i < lloguersOnline.size(); i++)
            {
                if (lloguersOnline[i].isActiu())
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        lloguersOnline[i].registrarDevolucio();
                        cout << "Devolucio registrada correctament.\n" << endl;
                    }
                }
            }
        }
    }
}

void Empresa::consultarVehiclesDisponibles()
{
    int numeroVehicle = 0;

    cout << "\nVEHICLES DISPONIBLES" << endl;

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
        cout << "No hi ha vehicles disponibles.\n" << endl;
    }
    else
    {
        int opcio;
        cout << "\nEscull un vehicle per consultar les seves dades: ";
        cin >> opcio;

        if (opcio < 1 || opcio > numeroVehicle)
        {
            cout << "Opcio incorrecta.\n" << endl;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < cotxes.size(); i++)
            {
                if (!vehicleOcupat(cotxes[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nCotxe" << endl;
                        cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                        cout << "Marca: " << cotxes[i].getMarca() << endl;
                        cout << "Model: " << cotxes[i].getModel() << endl;
                        cout << "Nombre de portes: " << cotxes[i].getNombrePortes() << "\n" << endl;
                    }
                }
            }

            for (int i = 0; i < motos.size(); i++)
            {
                if (!vehicleOcupat(motos[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nMoto" << endl;
                        cout << "Matricula: " << motos[i].getMatricula() << endl;
                        cout << "Marca: " << motos[i].getMarca() << endl;
                        cout << "Model: " << motos[i].getModel() << endl;
                        cout << "Cilindrada: " << motos[i].getCilindrada() << " cc\n" << endl;
                    }
                }
            }
        }
    }
}

void Empresa::consultarVehiclesLlogats()
{
    int numeroVehicle = 0;

    cout << "\nVEHICLES LLOGATS" << endl;

    for (int i = 0; i < cotxes.size(); i++)
    {
        if (vehicleOcupat(cotxes[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << ". Cotxe - "
                << cotxes[i].getMarca() << " "
                << cotxes[i].getModel() << endl;
        }
    }

    for (int i = 0; i < motos.size(); i++)
    {
        if (vehicleOcupat(motos[i].getMatricula()))
        {
            numeroVehicle++;
            cout << numeroVehicle << ". Moto - "
                << motos[i].getMarca() << " "
                << motos[i].getModel() << endl;
        }
    }

    if (numeroVehicle == 0)
    {
        cout << "No hi ha vehicles llogats.\n" << endl;
    }
    else
    {
        int opcio;
        cout << "\nEscull un vehicle per consultar les seves dades: ";
        cin >> opcio;

        if (opcio < 1 || opcio > numeroVehicle)
        {
            cout << "Opcio incorrecta.\n" << endl;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < cotxes.size(); i++)
            {
                if (vehicleOcupat(cotxes[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nCotxe" << endl;
                        cout << "Matricula: " << cotxes[i].getMatricula() << endl;
                        cout << "Marca: " << cotxes[i].getMarca() << endl;
                        cout << "Model: " << cotxes[i].getModel() << endl;
                        cout << "Nombre de portes: " << cotxes[i].getNombrePortes() << "\n" << endl;
                    }
                }
            }

            for (int i = 0; i < motos.size(); i++)
            {
                if (vehicleOcupat(motos[i].getMatricula()))
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nMoto" << endl;
                        cout << "Matricula: " << motos[i].getMatricula() << endl;
                        cout << "Marca: " << motos[i].getMarca() << endl;
                        cout << "Model: " << motos[i].getModel() << endl;
                        cout << "Cilindrada: " << motos[i].getCilindrada() << " cc\n" << endl;
                    }
                }
            }
        }
    }
}

void Empresa::consultarLloguersActius()
{
    int numeroLloguer = 0;

    cout << "\nLLOGUERS ACTIUS" << endl;

    for (int i = 0; i < lloguersFisics.size(); i++)
    {
        if (lloguersFisics[i].isActiu())
        {
            numeroLloguer++;
            cout << numeroLloguer << ". Lloguer fisic - "
                << lloguersFisics[i].getMatricula() << endl;
        }
    }

    for (int i = 0; i < lloguersOnline.size(); i++)
    {
        if (lloguersOnline[i].isActiu())
        {
            numeroLloguer++;
            cout << numeroLloguer << ". Lloguer online - "
                << lloguersOnline[i].getMatricula() << endl;
        }
    }

    if (numeroLloguer == 0)
    {
        cout << "No hi ha lloguers actius.\n" << endl;
    }
    else
    {
        int opcio;
        cout << "\nEscull un lloguer per consultar les seves dades: ";
        cin >> opcio;

        if (opcio < 1 || opcio > numeroLloguer)
        {
            cout << "Opcio incorrecta.\n" << endl;
        }
        else
        {
            int numeroActual = 0;

            for (int i = 0; i < lloguersFisics.size(); i++)
            {
                if (lloguersFisics[i].isActiu())
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nLloguer fisic" << endl;
                        cout << "Matricula: " << lloguersFisics[i].getMatricula() << endl;
                        cout << "Dies de lloguer: " << lloguersFisics[i].getDies() << endl;
                        cout << "Client: " << lloguersFisics[i].getClient().getNom() << "\n" << endl;
                    }
                }
            }

            for (int i = 0; i < lloguersOnline.size(); i++)
            {
                if (lloguersOnline[i].isActiu())
                {
                    numeroActual++;

                    if (numeroActual == opcio)
                    {
                        cout << "\nLloguer online" << endl;
                        cout << "Matricula: " << lloguersOnline[i].getMatricula() << endl;
                        cout << "Dies de lloguer: " << lloguersOnline[i].getDies() << endl;
                        cout << "Client: " << lloguersOnline[i].getClient().getNom() << "\n" << endl;
                    }
                }
            }
        }
    }
}