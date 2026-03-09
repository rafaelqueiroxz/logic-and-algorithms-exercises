#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler os três coeficientes de uma equação do segundo
// grau. Usando a fórmula de Baskara, calcular e mostrar os valores das raízes
// x1 e x2 da equação com quatro casas decimais, conforme exemplo. Se a equação
// não possuir raízes reais, mostrar uma mensagem.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    double delta = 0.0;
    double x1 = 0.0;
    double x2 = 0.0;

    cout << "Coeficiente A: ";
    cin >> a;
    cout << "Coeficiente B: ";
    cin >> b;
    cout << "Coeficiente C: ";
    cin >> c;

    delta = pow(b, 2) - 4 * a * c;

    if (delta < 0 || a == 0) {
        cout << "Essa equacao nao possui raizes reais!" << endl;
    } else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        cout << fixed << setprecision(4);
        cout << "X1: " << x1 << endl;
        cout << "X2: " << x2 << endl;
    }

    return 0;

}
