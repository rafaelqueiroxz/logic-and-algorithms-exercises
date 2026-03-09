#include <bits/stdc++.h>

using namespace std;

// Ler dois números M e N (máximo = 10), e depois ler uma matriz MxN de
// números inteiros, conforme exemplo. Em seguida, mostrar na tela somente
// os números negativos da matriz.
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

    int matriz[M][N];

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << endl;
    cout << "\nValores Negativos: " << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i][j] < 0) {
                cout << matriz[i][j] << endl;
            }
        }
    }


    return 0;

}
