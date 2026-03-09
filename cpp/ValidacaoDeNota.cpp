#include <bits/stdc++.h>

using namespace std;

// Faça um programa que leia as notas referentes às duas avaliações de
// um aluno. Calcule e imprima a média semestral. Faça com que o algoritmo
// só aceite notas válidas (uma nota válida deve pertencer ao intervalo [0,10]).
// Cada nota deve ser validada separadamente.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double nota1 = 0.0;
    double nota2 = 0.0;
    double mediaNotas = 0.0;

    cout << "Digite a primeira nota: ";
    cin >> nota1;

    while (nota1 < 0 || nota1 > 10) {
        cout << "Valor Invalido! Tente novamente: ";
        cin >> nota1;
    }

    cout << "Digite a segunda nota: ";
    cin >> nota2;

    while (nota2 < 0 || nota2 > 10) {
        cout << "Valor Invalido! Tente novamente: ";
        cin >> nota2;
    }

    mediaNotas = (nota1 + nota2) / 2.0;

    cout << fixed << setprecision(2);
    cout << "Media final: " << mediaNotas << endl;

    return 0;

}
