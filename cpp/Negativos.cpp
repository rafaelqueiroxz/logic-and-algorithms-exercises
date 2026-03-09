#include <bits/stdc++.h>

using namespace std;

// Faça um programa que leia um número inteiro positivo N (máximo = 10) e
// depois N números inteiros e armazene-os em um vetor. Em seguida, mostrar
// na tela todos os números negativos lidos.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;

    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    int vet[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vet[i];
    }

    cout << endl;
    cout << "Numeros negativos: " << endl;

    for (int i = 0; i < N; i++) {
        if (vet[i] < 0) {
            cout << vet[i] << endl;
        }
    }

    return 0;

}
