#include <iostream>
#include <string>
using namespace std;

// Estructura para cada Sala
struct Sala {
    int numeroSala;
    string nombrePelicula;
    int butacasDisponibles;
};

// Estructura para cada Cine (con 5 salas)
struct Cine {
    string nombre;
    string direccion;
    Sala salas[5];
};

// Prototipos
void solicitarDatos(Cine &cine);
void imprimirInformacion(const Cine &cine);
int calcularTotalButacas(const Cine &cine);
void buscarPelicula(const Cine &cine, const string &pelicula);

int main() {
    Cine miCine;  
    int opcion;
    string peliculaBuscar;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Solicitar datos\n";
        cout << "2. Imprimir informacion\n";
        cout << "3. Calcular total de butacas\n";
        cout << "4. Buscar pelicula\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore(); // limpiar buffer

        switch (opcion) {
            case 1:
                solicitarDatos(miCine);
                break;
            case 2:
                imprimirInformacion(miCine);
                break;
            case 3:
                cout << "Total de butacas disponibles: " << calcularTotalButacas(miCine) << endl;
                break;
            case 4:
                cout << "Ingrese el nombre de la pelicula a buscar: ";
                getline(cin, peliculaBuscar);
                buscarPelicula(miCine, peliculaBuscar);
                break;
            case 5:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }

    } while (opcion != 5);

    return 0;
}

// Funciones
void solicitarDatos(Cine &cine) {
    cout << "\nIngrese el nombre del cine: ";
    getline(cin, cine.nombre);
    cout << "Ingrese la direccion del cine: ";
    getline(cin, cine.direccion);

    for (int i = 0; i < 5; i++) {
        cout << "\n--- Sala " << (i+1) << " ---\n";
        cine.salas[i].numeroSala = i+1;
        cout << "Nombre de la pelicula: ";
        getline(cin, cine.salas[i].nombrePelicula);
        cout << "Butacas disponibles: ";
        cin >> cine.salas[i].butacasDisponibles;
        cin.ignore();
    }
}

void imprimirInformacion(const Cine &cine) {
    cout << "\n=== Informacion del Cine ===\n";
    cout << "Nombre: " << cine.nombre << endl;
    cout << "Direccion: " << cine.direccion << endl;
    for (int i = 0; i < 5; i++) {
        cout << "\nSala " << cine.salas[i].numeroSala << endl;
        cout << "Pelicula: " << cine.salas[i].nombrePelicula << endl;
        cout << "Butacas disponibles: " << cine.salas[i].butacasDisponibles << endl;
    }
}

int calcularTotalButacas(const Cine &cine) {
    int total = 0;
    for (int i = 0; i < 5; i++) {
        total += cine.salas[i].butacasDisponibles;
    }
    return total;
}

void buscarPelicula(const Cine &cine, const string &pelicula) {
    bool encontrada = false;
    for (int i = 0; i < 5; i++) {
        if (cine.salas[i].nombrePelicula == pelicula) {
            cout << "\nLa pelicula '" << pelicula << "' se encuentra en la sala " 
                 << cine.salas[i].numeroSala << " con " 
                 << cine.salas[i].butacasDisponibles << " butacas disponibles.\n";
            encontrada = true;
        }
    }
    if (!encontrada) {
        cout << "\nLa pelicula '" << pelicula << "' no se encuentra en este cine.\n";
    }
}