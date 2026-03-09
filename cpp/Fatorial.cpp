#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um número natural N (valor máximo: 15), e
// depois calcular e mostrar o fatorial de N.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int fatorial = 0;

    fatorial = 1;

    cout << "Digite o valor de N: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        fatorial = fatorial * i;
    }

    cout << "Fatorial = " << fatorial << endl;

    return 0;

}
