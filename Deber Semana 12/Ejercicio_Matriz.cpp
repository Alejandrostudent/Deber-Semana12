#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int registros[3][3];
    string tipos[3] = {"Automovil", "Moto", "Camioneta"};
    int anios[3] = {2020, 2021, 2022};
    int totalVehiculos = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Ingrese cantidad de " << tipos[i] << " del " << anios[j] << ": ";
            cin >> registros[i][j];
            totalVehiculos += registros[i][j];
        }
    }

    cout << "\n--- MATRIZ DE REGISTROS ---\n";
    cout << setw(12) << " " << setw(10) << "2020" << setw(10) << "2021" << setw(10) << "2022" << endl;
    
    for (int i = 0; i < 3; i++) {
        cout << setw(12) << tipos[i];
        for (int j = 0; j < 3; j++) {
            cout << setw(10) << registros[i][j];
        }
        cout << endl;
    }

    cout << "\nAutomoviles registrados en 2021: " << registros[0][1] << endl;
    cout << "Total de vehiculos registrados: " << totalVehiculos << endl;

    return 0;
}