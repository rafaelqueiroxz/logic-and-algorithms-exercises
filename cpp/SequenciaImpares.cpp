#include <bits/stdc++.h>

using namespace std;

// Leia um valor inteiro X. Em seguida mostre os ímpares de 1 até X,
// um valor por linha, inclusive o X, se for o caso.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int X = 0;

    cout << "Digite o valor de X: ";
    cin >> X;

    for (int i = 0; i <= X; i++) {
        if (i % 2 != 0) {
            cout << i << endl;
        }
    }

    return 0;

}
