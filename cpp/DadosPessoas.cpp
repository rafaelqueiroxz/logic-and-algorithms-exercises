#include <bits/stdc++.h>

using namespace std;

// Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de
// N pessoas. Fazer um programa que calcule e escreva a maior e a menor
// altura do grupo, a média de altura das mulheres, e o número de homens.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int contMulheres = 0;
    int quantidadeHomens = 0;
    double menorAltura = 0.0;
    double maiorAltura = 0.0;
    double somaAlturaMulheres = 0.0;
    double mediaAlturaMulheres = 0.0;


    cout << "Quantas pessoas serao digitadas? ";
    cin >> N;

    double altura[N];
    char genero[N];

    for (int i = 0; i < N; i++) {
        cout << "Altura da " << i+1 << "a pessoa: ";
        cin >> altura[i];
        cout << "Genero da " << i+1 << "a pessoa: ";
        cin >> genero[i];
        cout << endl;
    }

    menorAltura = altura[0];
    maiorAltura = altura[0];

    for (int i = 1; i < N; i++) {
        if (altura[i] < menorAltura) {
            menorAltura = altura[i];
        }
    }

    for (int i = 0; i < N; i++) {
        if (altura[i] > maiorAltura) {
            maiorAltura = altura[i];
        }
    }

    for (int i = 0; i < N; i++) {
        if (genero[i] == 'F') {
            contMulheres++;
            somaAlturaMulheres += altura[i];
        }
    }

    mediaAlturaMulheres = somaAlturaMulheres / contMulheres;

    quantidadeHomens = N - contMulheres;

    cout << fixed << setprecision(2);
    cout << "\nMenor Altura: " << menorAltura << endl;
    cout << "Maior Altura: " << maiorAltura << endl;
    cout << "Media das alturas das mulheres: " << mediaAlturaMulheres << endl;
    cout << "Numero de Homens: " << quantidadeHomens << endl;


    return 0;

}
