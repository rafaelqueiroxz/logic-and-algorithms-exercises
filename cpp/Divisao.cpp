#include <bits/stdc++.h>

using namespace std;

// Escreva um algoritmo que leia dois números e imprima o resultado
// da divisão do primeiro pelo segundo. Caso não for possível, mostre
// a mensagem “DIVISAO IMPOSSIVEL”.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int numerador = 0;
    int denominador = 0;
    double resultado = 0.0;

    cout << "Quantos casos voce vai digitar? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Entre com o numerador: ";
        cin >> numerador;
        cout << "Entre com o denominador: ";
        cin >> denominador;

        if (denominador == 0) {
            cout << "Divisao Impossivel!" << endl;
        } else {
            resultado = (double) numerador / denominador;
            cout << "Divisao = " << resultado << endl;
        }
    }


    return 0;

}
