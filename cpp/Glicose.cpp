#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler a quantidade de glicose
// no sangue de uma pessoa e depois mostrar na tela a
// classificação desta glicose de acordo com a tabela de
// referência ao lado.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double glicose = 0.0;

    cout << "Digite a medida da glicose: ";
    cin >> glicose;

    if (glicose <= 100) {
        cout << "Classificacao: Normal." << endl;
    } else if (glicose <= 140) {
        cout << "Classificacao: Elevado." << endl;
    } else {
        cout << "Classificacao: Diabetes." << endl;
    }

    return 0;

}
