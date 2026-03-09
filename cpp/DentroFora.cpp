#include <bits/stdc++.h>

using namespace std;

// Leia um valor inteiro N. Este valor será a quantidade de valores
// inteiros X que serão lidos em seguida. Mostre quantos destes valores
// X estão dentro do intervalo [10,20] e quantos estão fora do intervalo,
// conforme exemplo
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int X = 0;
    int contDentro = 0;
    int contFora = 0;


    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Digite um valor: ";
        cin >> X;

        if (X >= 10 && X <= 20) {
            contDentro++;
        } else {
            contFora++;
        }
    }

    cout << contDentro << " Dentro" << endl;
    cout << contFora << " Fora" << endl;

    return 0;

}
