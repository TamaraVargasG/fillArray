#include <iostream>
using namespace std;

int main() {
    
    int numeros[5] = { 10, 20, 30, 40, 50 };

    
    cout << "Valores del arreglo:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << i << ": " << numeros[i] << endl;
    }



    int numeros1[5];

    cout << "Ingrese 5 valores enteros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Valor -> " << (i + 1) << ": ";
        cin >> numeros1[i];
    }

    cout << "\nValores ingresados:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << i << ": " << numeros1[i] << endl;
    }

    return 0;
}
