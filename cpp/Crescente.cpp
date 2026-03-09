#include <bits/stdc++.h>

using namespace std;

// Leia uma quantidade indeterminada de duplas de valores inteiros X e Y.
// Escreva para cada X e Y uma mensagem que indique se estes valores foram
// digitados em ordem crescente ou decrescente. O programa deve finalizar
// quando forem digitados dois valores iguais.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int numero1 = 0;
    int numero2 = 0;

    cout << "Digite dois numeros: " << endl;
    cin >> numero1 >> numero2;

    while (numero1 != numero2) {
        if (numero1 > numero2) {
            cout << "Decrescente!" << endl;
        } else {
            cout << "Crescente!" << endl;
        }

        cout << "\nDigite outros dois numeros: " << endl;
        cin >> numero1 >> numero2;
    }


    return 0;

}
