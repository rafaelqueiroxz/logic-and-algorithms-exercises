#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um vetor de N números inteiros. Em seguida,
// mostrar na tela a média aritmética somente dos números pares lidos,
// com uma casa decimal. Se nenhum número par for digitado, mostrar a
// mensagem "NENHUM NUMERO PAR"
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int contPares = 0;
    double somaPares = 0.0;
    double mediaPares = 0.0;


    cout << "Quantos elementos vai ter o vetor? ";
    cin >> N;

    int vetor[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vetor[i];
    }

    for (int i = 0; i < N; i++) {
        if (vetor[i] % 2 == 0) {
            contPares++;
            somaPares += vetor[i];
        }
    }

    mediaPares = somaPares / contPares;

    if (contPares == 0) {
        cout << "Nenhum numero par digitado!" << endl;
    } else {
        cout << "Media pares: " << mediaPares << endl;
    }




    return 0;


}
