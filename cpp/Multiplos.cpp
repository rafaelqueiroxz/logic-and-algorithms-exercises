#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler dois números inteiros, e dizer se um número
// é múltiplo do outro. Os números podem ser digitados em qualquer ordem.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int valor1 = 0;
    int valor2 = 0;

    cout << "Digite dois numeros inteiros: " << endl;
    cin >> valor1 >> valor2;

    if (valor1 % valor2 == 0) {
        cout << "Sao multiplos!";
    } else if (valor2 % valor1 == 0) {
        cout << "Sao multiplos!";
    } else {
        cout << "Nao sao multiplos!";
    }

    return 0;

}
