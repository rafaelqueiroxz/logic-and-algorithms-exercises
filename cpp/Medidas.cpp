#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler três medidas A, B e C. Em seguida, calcular e mostrar
// (imprimir os dados com quatro casas decimais):
//
// a) a área do quadrado que tem lado A
// b) a área do triângulo retângulo que base A e altura B
// c) a área do trapézio que tem bases A e B, e altura C
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    double quadrado = 0.0;
    double triangulo = 0.0;
    double trapezio = 0.0;

    cout << "Digite a medida A: ";
    cin >> a;
    cout << "Digite a medida B: ";
    cin >> b;
    cout << "Digite a medida C: ";
    cin >> c;

    quadrado = pow(a,2);
    triangulo = (a * b) / 2.0;
    trapezio = (a + b) * c / 2.0;

    cout << fixed << setprecision(4);
    cout << "Area do quadrado: " << quadrado << endl;
    cout << "Area do triangulo: " << triangulo << endl;
    cout << "Area do trapezio: " << trapezio << endl;

    return 0;

}
