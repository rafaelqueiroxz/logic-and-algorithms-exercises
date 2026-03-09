#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um número inteiro N (máximo = 10) e uma
// matriz quadrada de ordem N contendo números inteiros. Em seguida, mostrar
// a diagonal principal e a quantidade de valores negativos da matriz.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int quantidadeNegativos = 0;


    cout << "Qual a ordem da matriz? ";
    cin >> N;

    int matriz[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << endl;
    cout << "Diagonal principal: " << endl;
    for (int i = 0; i < N; i++) {
        cout << matriz[i][i] << " ";
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i][j] < 0) {
                quantidadeNegativos++;
            }
        }
    }
    cout << endl;
    cout << "Quantidade de Negativos: " << quantidadeNegativos << endl;

    return 0;

}
