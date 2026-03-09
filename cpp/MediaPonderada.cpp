#include <bits/stdc++.h>

using namespace std;

// Leia um valor inteiro N, que representa o número de casos de
// teste que vem a seguir. Cada caso de teste consiste de 3 valores
// reais, para os quais você deverá calcular e mostrar a média ponderada,
// sendo que o primeiro valor tem peso 2, o segundo valor tem peso 3 e
// o terceiro valor tem peso 5. Vale lembrar que a média ponderada é a
// soma de todos os valores multiplicados pelo seu respectivo peso,
// dividida pela soma dos pesos.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    double valor1 = 0.0;
    double valor2 = 0.0;
    double valor3 = 0.0;
    double mediaPonderada = 0.0;

    cout << "Quantos casos voce vai digitar? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Digite tres numeros: " << endl;
        cin >> valor1 >> valor2 >> valor3;
        mediaPonderada = (2 * valor1 + 3 * valor2 + 5 * valor3) / 10.0;
        cout << fixed << setprecision(1);
        cout << "Media ponderada: " << mediaPonderada << endl;
    }


    return 0;

}
