#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main() {
    char placa[50];
    bool esValida = true;

    cout << "Ingrese la placa (Ej: AAA1234): ";
    cin >> placa;

    if (strlen(placa) != 7) {
        esValida = false;
    } else {
        for (int i = 0; i < 7; i++) {
            placa[i] = toupper(placa[i]);
        }

        for (int i = 0; i < 3; i++) {
            if (!isalpha(placa[i])) esValida = false;
        }
        for (int i = 3; i < 7; i++) {
            if (!isdigit(placa[i])) esValida = false;
        }
    }

    cout << "Placa procesada: " << placa << endl;
    if (esValida) {
        cout << "La placa es VALIDA." << endl;
    } else {
        cout << "La placa es NO VALIDA." << endl;
    }

    return 0;
}