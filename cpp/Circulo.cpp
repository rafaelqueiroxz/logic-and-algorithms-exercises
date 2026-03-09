#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler o valor "r" do raio de um círculo,
// e depois mostrar o valor da área do círculo com três casas decimais. Você pode
// usar o valor de 𝜋 fornecido pela biblioteca da sua linguagem de programação,
// ou então, se preferir, use diretamente o valor 3.14159.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double r = 0.0;
    double area = 0.0;

    cout << "Digite o valor do raio do circulo: ";
    cin >> r;

    area = M_PI * pow(r,2);

    cout << fixed << setprecision(3);
    cout << "Area: " << area << endl;


    return 0;

}
