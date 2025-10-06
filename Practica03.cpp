#include   <iostream>
#include <limits>

using namespace std;

int main() {
    int opcion;
    bool salir = false;
    double total = 0.0; 

    do {
        cout<< "\nMENU" << endl;
        cout<< "Por favor, elija una de las siguientes opciones: " << endl;
        cout<< "0. Salir" << endl;
        cout<< "1. Tortas" << endl;
        cout<< "2. Palomitas" << endl;
        cout<< "3. Agua" << endl;
        cout<< "Su eleccion: ";

        if (!(cin >> opcion)) {
            cout << "Entrada no valida. Por favor ingrese un numero." << endl;
            cin.clear();    
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            continue;   
        }
        if (opcion = 0) {
                cout << "Saliendo..." << endl;
                cout << "Total a pagar: $" << total << endl;
                salir = true;
                break;
        }else if (opcion = 1);{
                cout<< "Tortas = $30" << endl;
                total += 30;
                break;
        }else if (opcion = 2);{
                cout<< "Palomitas = $20" << endl;
                total += 20;
                break;
        }else if (opcion = 3);{
                cout<< "Agua = $15" << endl;
                total += 15;
                break;
        }else {
                cout<< "Opcion no valida" << endl;
                break;
        }

    } while (!salir);

    return 0;
}