#include <bits/stdc++.h>

using namespace std;

// Faça um programa para ler dois vetores A e B, contendo N elementos
// cada. Em seguida, gere um terceiro vetor C onde cada elemento de C
// é a soma dos elementos correspondentes de A e B. Imprima o vetor C gerado.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;

    cout << "Quantos valores tera cada vetor? ";
    cin >> N;

    int vetA[N];
    int vetB[N];
    int vetSoma[N];

    cout << "Digite os valores do vetor A: " << endl;
    for (int i = 0; i < N; i++) {
        cin >> vetA[i];
    }

    cout << "Digite os valores do vetor B: " << endl;
    for (int i = 0; i < N; i++) {
        cin >> vetB[i];
    }

    for (int i = 0; i < N; i++) {
        vetSoma[i] = vetA[i] + vetB[i];
    }

    cout << "Vetor resultante: " << endl;
    for (int i = 0; i < N; i++) {
        cout << vetSoma[i] << endl;
    }

    return 0;

}
