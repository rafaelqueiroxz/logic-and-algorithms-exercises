#include <bits/stdc++.h>

using namespace std;

// Leia um valor inteiro N. Este valor será a quantidade de números
// inteiros que serão lidos em seguida. Para cada valor lido, mostre
// uma mensagem dizendo se este valor lido é PAR ou IMPAR, e também
// se é POSITIVO ou NEGATIVO. No caso do valor ser igual a zero (0),
// seu programa deverá imprimir apenas NULO.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int numero = 0;

    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Digite um numero: ";
        cin >> numero;

        if (numero == 0) {
            cout << "Nulo" << endl;
        } else {
            if (numero % 2 == 0) {
                cout << "Par ";
            } else {
                cout << "Impar ";
            }

            if (numero > 0) {
                cout << "Positivo" << endl;
            } else {
                cout << "Negativo" << endl;
            }
        }
    }

    return 0;

}
