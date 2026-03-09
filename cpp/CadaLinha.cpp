#include <bits/stdc++.h>

using namespace std;

// Ler um inteiro N e uma matriz quadrada de ordem N (máximo = 10).
// Mostrar qual o maior elemento de cada linha. Suponha não haver empates.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;

    cout << "Qual a ordem da matriz? ";
    cin >> N;

    int matriz[N][N];
    int maiorPorLinha[N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matriz[i][j];
        }

        maiorPorLinha[i] = matriz[i][0];
        for (int j = 1; j < N; j++) {
            if (maiorPorLinha[i] < matriz[i][j]) {
                maiorPorLinha[i] = matriz[i][j];
            }
        }
    }

    cout << endl;
    cout << "Maior elemento de cada linha: " << endl;
    for (int i = 0; i < N; i++) {
        cout << maiorPorLinha[i] << endl;
    }

    return 0;

}
