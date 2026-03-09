#include <bits/stdc++.h>

using namespace std;

// Faça um programa que leia N números inteiros e armazene-os em um vetor.
// Em seguida, mostre na tela todos os números pares, e também a quantidade
// de números pares.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int quantidadePares = 0;


    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    int vetor[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vetor[i];
    }

    cout << endl;
    cout << "Numeros pares: " << endl;
    for (int i = 0; i < N; i++) {
        if (vetor[i] % 2 == 0) {
            cout << vetor[i] << " ";
            quantidadePares++;
        }
    }

    cout << endl;
    cout << "\nQuantidade pares: " << quantidadePares << endl;

    return 0;

}
