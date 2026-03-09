#include <bits/stdc++.h>

using namespace std;

// Faça um programa que leia N números reais e armazene-os em um vetor.
// Em seguida, mostrar na tela o maior número do vetor (supor não haver
// empates). Mostrar também a posição do maior elemento, considerando a
// primeira posição como 0 (zero).
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int posicaoMaior = 0;
    double maior = 0.0;


    cout << "Quantos numeros voce vai digitar? ";
    cin >> N;

    double vetor[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vetor[i];
    }

    for (int i = 0; i < N; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
            posicaoMaior = i;
        }
    }

    cout << endl;
    cout << "Maior valor: " << maior << endl;
    cout << "Posicao do maior valor: " << posicaoMaior << endl;


    return 0;

}
