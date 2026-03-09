#include <bits/stdc++.h>

using namespace std;

// Ler um inteiro N (máximo = 10) e uma matriz quadrada de ordem N
// contendo números inteiros. Mostrar a soma dos elementos acima da
// diagonal principal. Um exemplo de números acima da diagonal
// principal é mostrado ao lado (no caso as células com fundo cinza).
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int somaAcimaDiagonal = 0;


    cout << "Qual a ordem da matriz? ";
    cin >> N;

    int matriz[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j > i) {
                somaAcimaDiagonal += matriz[i][j];
            }
        }
    }

    cout << "\nSoma dos elementos acima da diagonal: " << somaAcimaDiagonal << endl;

    return 0;

}
