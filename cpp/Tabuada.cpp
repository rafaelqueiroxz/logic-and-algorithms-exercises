#include <bits/stdc++.h>

using namespace std;

// Ler um número inteiro N, daí mostrar na tela a tabuada de
// N para 1 a 10, conforme exemplo.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int valorTabuada = 0;

    cout << "Deseja a tabuada para qual valor? ";
    cin >> valorTabuada;

    for (int i = 1; i <= 10; i++) {
        cout << i << " X " << valorTabuada << " = " << i * valorTabuada << endl;
    }

    return 0;

}
