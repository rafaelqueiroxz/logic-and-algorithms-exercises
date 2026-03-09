#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler duas matrizes de números inteiros A e B,
// contendo de M linhas e N colunas cada (M e N máximo = 10). Depois,
// gerar uma terceira matriz C onde cada elemento desta é a soma
// dos elementos correspondentes das matrizes originais. Imprimir na
// tela a matriz gerada.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int M = 0;
    int N = 0;

    cout << "Quantas linhas vai ter cada matriz? ";
    cin >> M;
    cout << "Quantas colunas vai ter cada matriz? ";
    cin >> N;

    int matrizA[M][N];
    int matrizB[M][N];
    int matrizC[M][N];

    cout << endl;
    cout << "Digite os valores da matriz A: " << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matrizA[i][j];
        }
    }

    cout << endl;
    cout << "Digite os valores da matriz B: " << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matrizB[i][j];
        }
    }

    cout << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }

    cout << endl;
    cout << "Matriz Soma: " << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << matrizC[i][j] << " ";
        }
        cout << endl;
    }

    return 0;

}
