#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um número inteiro N e depois um vetor de
// N números reais. Em seguida, mostrar na tela a média aritmética de
// todos elementos com três casas decimais. Depois mostrar todos os elementos
// do vetor que estejam abaixo da média, com uma casa decimal cada.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    double somaValores = 0.0;
    double mediaValores = 0.0;


    cout << "Quantos elementos vai ter o vetor? ";
    cin >> N;

    double vetor[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite um numero: ";
        cin >> vetor[i];
        somaValores += vetor[i];
    }

    mediaValores = somaValores / N;

    cout << "Media do vetor = " << mediaValores << endl;

    cout << "\nValores abaixo da media: " << endl;
    for (int i = 0; i < N; i++) {
        if (vetor[i] < mediaValores) {
            cout << vetor[i] << endl;
        }
    }


    return 0;


}
