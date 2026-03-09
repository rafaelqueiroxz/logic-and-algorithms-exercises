#include <bits/stdc++.h>

using namespace std;

// Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir,
// calcule e mostre a soma dos números impares entre eles.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int X = 0;
    int Y = 0;
    int Z = 0;
    int somaImpar = 0;


    cout << "Digite dois numeros: " << endl;
    cin >> X >> Y;

    if (X > Y) {
        Z = X;
        X = Y;
        Y = Z;
    }

    for (int i = X+1; i < Y; i++) {
        if (i % 2 != 0) {
            somaImpar += i;
        }
     }

    cout << "Soma dos impares: " << somaImpar << endl;

    return 0;

}
