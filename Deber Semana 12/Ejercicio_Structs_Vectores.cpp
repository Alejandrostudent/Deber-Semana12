#include <iostream>
#include <iomanip>

using namespace std;

struct Vehiculo {
    char placa[8];
    char marca[20];
    int anio;
    double valorMatricula;
};

int main() {
    Vehiculo lista[3];

    for (int i = 0; i < 3; i++) {
        cout << "Vehiculo " << i + 1 << endl;
        cout << "Ingrese placa: ";
        cin >> lista[i].placa;
        cout << "Ingrese marca: ";
        cin >> lista[i].marca;
        cout << "Ingrese anio: ";
        cin >> lista[i].anio;

        if (lista[i].anio < 2020) {
            lista[i].valorMatricula = 150;
        } else if (lista[i].anio >= 2020 && lista[i].anio <= 2022) {
            lista[i].valorMatricula = 100;
        } else {
            lista[i].valorMatricula = 80;
        }
        cout << "-----------------------" << endl;
    }

    cout << left << setw(10) << "PLACA" << setw(15) << "MARCA" 
         << setw(10) << "ANIO" << "MATRICULA" << endl;

    for (int i = 0; i < 3; i++) {
        cout << left << setw(10) << lista[i].placa 
             << setw(15) << lista[i].marca 
             << setw(10) << lista[i].anio 
             << "$" << lista[i].valorMatricula << endl;
    }

    return 0;
}