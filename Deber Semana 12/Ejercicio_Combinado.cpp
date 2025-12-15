#include <iostream>
#include <cstring>
#include <cctype>
#include <iomanip>

using namespace std;

struct Vehiculo {
    char placa[8];
    char marca[50];
    int tipo; 
    int anio;
    double valorMatricula;
};

bool validarPlaca(char placa[]) {
    if (strlen(placa) != 7) return false;
    for (int i = 0; i < 7; i++) placa[i] = toupper(placa[i]);
    for (int i = 0; i < 3; i++) if (!isalpha(placa[i])) return false;
    for (int i = 3; i < 7; i++) if (!isdigit(placa[i])) return false;
    return true;
}

int main() {
    Vehiculo vehiculos[3];
    int conteos[4] = {0, 0, 0, 0}; 
    double totalRecaudado = 0;

    for (int i = 0; i < 3; i++) {
        cout << "--- Registro Vehiculo " << i + 1 << " ---" << endl;
        
        do {
            cout << "Ingrese Placa (7 caracteres): ";
            cin >> vehiculos[i].placa;
            if (!validarPlaca(vehiculos[i].placa)) {
                cout << "Placa invalida. Reintente." << endl;
            } else {
                break; 
            }
        } while (true);

        cout << "Ingrese Marca: ";
        cin >> vehiculos[i].marca;

        do {
            cout << "Tipo (1=Auto, 2=Moto, 3=Camioneta): ";
            cin >> vehiculos[i].tipo;
        } while (vehiculos[i].tipo < 1 || vehiculos[i].tipo > 3);

        conteos[vehiculos[i].tipo]++;

        cout << "Ingrese Anio: ";
        cin >> vehiculos[i].anio;

        if (vehiculos[i].anio < 2020) vehiculos[i].valorMatricula = 150;
        else if (vehiculos[i].anio <= 2022) vehiculos[i].valorMatricula = 100;
        else vehiculos[i].valorMatricula = 80;

        totalRecaudado += vehiculos[i].valorMatricula;
    }

    cout << "\nTABLA DE REGISTRO\n";
    cout << left << setw(10) << "PLACA" << setw(15) << "MARCA" 
         << setw(10) << "TIPO" << setw(10) << "ANIO" << "VALOR" << endl;

    for (int i = 0; i < 3; i++) {
        cout << left << setw(10) << vehiculos[i].placa 
             << setw(15) << vehiculos[i].marca 
             << setw(10) << vehiculos[i].tipo 
             << setw(10) << vehiculos[i].anio 
             << "$" << vehiculos[i].valorMatricula << endl;
    }

    cout << "\n--- RESUMEN ---\n";
    cout << "Autos: " << conteos[1] << endl;
    cout << "Motos: " << conteos[2] << endl;
    cout << "Camionetas: " << conteos[3] << endl;
    cout << "Total Recaudado: $" << totalRecaudado << endl;

    return 0;
}