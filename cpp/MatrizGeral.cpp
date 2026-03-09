#include <bits/stdc++.h>

using namespace std;

// Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais.
// Em seguida, fazer as seguintes ações:
//
// a) calcular e imprimir a soma de todos os elementos positivos da matriz.
// b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir todos
// os elementos desta linha.
// c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos
// os elementos desta coluna.
// d) imprimir os elementos da diagonal principal da matriz.
// e) alterar a matriz elevando ao quadrado todos os números negativos da mesma.
// Em seguida imprimir a matriz alterada.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int linhaEscolhida = 0;
    int colunaEscolhida = 0;
    double somaPositivos = 0.0;


    cout << "Qual sera a ordem da matriz? ";
    cin >> N;

    double matriz[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Elemento [" << i << "," << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i][j] > 0) {
                somaPositivos += matriz[i][j];
            }
        }
    }
    cout << "\nSoma dos positivos: " << somaPositivos << endl;


    cout << endl;
    cout << "Escolha uma linha: ";
    cin >> linhaEscolhida;
    cout << "Linha escolhida: ";
    for (int i = linhaEscolhida; i == linhaEscolhida; i++) {
        for (int j = 0; j < N; j++) {
            cout << matriz[i][j] << " ";
        }
    }

    cout << endl;
    cout << "\nEscolha uma coluna: ";
    cin >> colunaEscolhida;
    cout << "Coluna escolhida: ";
    for (int i = 0; i < N; i++) {
        for (int j = colunaEscolhida; j == colunaEscolhida; j++) {
            cout << matriz[i][j] << " ";
        }
    }

    cout << endl;
    cout << "\nDiagonal principal: ";
    for (int i = 0; i < N; i++) {
        cout << matriz[i][i] << " ";
    }

    cout << endl;
    cout << "\nMatriz alterada: " << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matriz[i][j] < 0) {
                matriz[i][j] = pow(matriz[i][j], 2);
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }

    return 0;

}
