#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler as medidas da base e altura de um retângulo.
// Em seguida, mostrar o valor da área, perímetro e diagonal deste retângulo,
// com quatro casas decimais, conforme exemplos.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double base = 0.0;
    double altura = 0.0;
    double area = 0.0;
    double perimetro = 0.0;
    double diagonal = 0.0;

    cout << "Base do retangulo: ";
    cin >> base;
    cout << "Altura do retangulo: ";
    cin >> altura;

    area = base * altura;
    perimetro = 2 * (base + altura);
    diagonal = sqrt(pow(base, 2) + pow(altura, 2));

    cout << fixed << setprecision(4);
    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;
    cout << "Diagonal: " << diagonal << endl;

    return 0;
}
