#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler dois números inteiros M e N (máximo = 10).
// Em seguida, ler uma matriz de M linhas e N colunas contendo números
// reais. Gerar um vetor de modo que cada elemento do vetor seja a soma
// dos elementos da linha correspondente da matriz. Mostrar o vetor gerado.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int M = 0;
    int N = 0;

    cout << "Qual a quantidade de linhas da matriz? ";
    cin >> M;
    cout << "Qual a quantidade de colunas da matriz? ";
    cin >> N;

    double matriz[M][N];
    double vetor[M];

    for (int i = 0; i < M; i++) {
        cout << "Digite os elementos da " << i+1 << "a linha: " << endl;
        for (int j = 0 ; j < N; j++) {
            cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < M; i++) {
        vetor[i] = 0;
    }

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            vetor[i] += matriz[i][j];
        }
    }

    cout << endl;
    cout << fixed << setprecision(1);
    cout << "Vetor Gerado: " << endl;
    for (int i = 0; i < M; i++) {
        cout << vetor[i] << endl;
    }

    return 0;


}
