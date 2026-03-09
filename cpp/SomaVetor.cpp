#include <bits/stdc++.h>

using namespace std;

// Faça um programa que leia N números reais e armazene-os em um vetor. Em seguida:
// - Imprimir todos os elementos do vetor
// - Mostrar na tela a soma e a média dos elementos do vetor
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    double somaValores = 0.0;
    double mediaValores = 0.0;

    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    double vet[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vet[i];
    }

    cout << endl;
    cout << "Valores digitados: ";
    for (int i = 0; i < N; i++) {
        cout << vet[i] << " ";
    }

    cout << endl;
    for (int i = 0; i < N; i++) {
        somaValores = somaValores + vet[i];
    }
    cout << "Soma: " << somaValores;

    cout << endl;
    mediaValores = somaValores / N;
    cout << "Media: " << mediaValores << endl;

    return 0;

}
