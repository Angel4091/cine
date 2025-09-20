#include <iostream>

using namespace std;

struct Cine{
    string nombre;
    string direccion;
    struct Sala sala[5];
};
struct Sala
{
    int numSala;
    string nomPelicula;
    int numButacas;
};


const int peliculas_maximos = 100;
Cine cartelera [peliculas_maximos];
int totalPeliculas = 0;


void solicitarDatos();
void salas();
void imprimirInf();
int totalButacas();
void buscarPeli();
void mostrarMenu();

int main(){
    Cine sala[5] = {
    {"Spider-Man",120},
    {"Conjuro",100},
    {"Matrix",160},
    {"Titanic",90},
    {"Avengers",20}
};

    return 0;
}

void solicitarDatos(){
    Cine nueva_peli;
    cout << "Ingrese el nombre de la pelicula: "<<endl;
    getline(cin,nueva_peli.nombre);
    cout <<"Ingrese la direccion de la pelicula; "<<endl;
    getline(cin,nueva_peli.direccion)
};



void salas(){
    int opcion;
    switch (opcion)
    {
    case 1:
        cout <<"Elejiste la Sala 1:"<<endl;
        cout <<"Pelicula en reproduccion: Spider-Man"<<endl;
        cout <<"Butacas disponibles";
        break;
    
    default:
        cout <<"Opcion no valida"<<endl;
        break;
    }
}
