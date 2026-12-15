#include "Empresa.h"
#include <iostream>

using namespace std;

#include <iostream>
#include "Empresa.h"
using namespace std;

int main()
{
    Empresa empresa;

    Cotxe cotxe1("1234ABC", "Seat", "Leon", 5, 50);
    Cotxe cotxe2("5678DEF", "Volkswagen", "Golf", 5, 50);

    Moto moto1("1111AAA", "Yamaha", "MT-07", 700, 30);
    Moto moto2("2222BBB", "Honda", "CB500F", 500, 30);

    empresa.afegirCotxe(cotxe1);
    empresa.afegirCotxe(cotxe2);
    empresa.afegirMoto(moto1);
    empresa.afegirMoto(moto2);

    Empleat empleat1("Joan", "Garcia", "12345678A", "600111222");
    Empleat empleat2("Maria", "Lopez", "87654321B", "600333444");

    empresa.afegirEmpleat(empleat1);
    empresa.afegirEmpleat(empleat2);

    int opcio = -1;

    while (opcio != 0)
    {
        cout << "========================================\n";
        cout << "          GESTIO DE LLOGUERS\n";
        cout << "========================================\n";

        cout << "1. Consultar vehicles\n";
        cout << "2. Crear lloguer fisic\n";
        cout << "3. Crear lloguer online\n";
        cout << "4. Registrar devolucio\n";
        cout << "5. Consultar vehicles disponibles\n";
        cout << "6. Consultar vehicles llogats\n";
        cout << "7. Consultar lloguers actius\n";
        cout << "0. Sortir\n";

        cout << "\nEscull una opcio: ";
        cin >> opcio;

        cout << "\n========================================\n";

        switch (opcio)
        {
        case 1:
            empresa.consultarVehicles();
            break;

        case 2:
            empresa.crearLloguerFisic();
            break;

        case 3:
            empresa.crearLloguerOnline();
            break;

        case 4:
            empresa.registrarDevolucio();
            break;

        case 5:
            empresa.consultarVehiclesDisponibles();
            break;

        case 6:
            empresa.consultarVehiclesLlogats();
            break;

        case 7:
            empresa.consultarLloguersActius();
            break;

        case 0:
            cout << "Sortint del programa...\n";
            break;

        default:
            cout << "Opcio incorrecta.\n";
            break;
        }
    }

    return 0;
}
