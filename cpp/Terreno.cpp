#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler as medidas da largura e comprimento de
// um terreno retangular com uma casa decimal, bem como o valor do metro
// quadrado do terreno com duas casas decimais. Em seguida, o programa deve
// mostrar o valor da área do terreno, bem como o valor do preço do terreno,
// ambos com duas casas decimais, conforme exemplo.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double largura = 0.0;
    double comprimento = 0.0;
    double valorM2 = 0.0;
    double valorTotal = 0.0;
    double areaTotal = 0.0;

    cout << "Digite a largura do terreno: ";
    cin >> largura;
    cout << "Digite o comprimento do terreno: ";
    cin >> comprimento;
    cout << "Digite o valor do metro quadrado: ";
    cin >> valorM2;

    areaTotal = largura * comprimento;
    valorTotal = areaTotal * valorM2;

    cout << fixed << setprecision(2);
    cout << "Area do terreno: " << areaTotal << endl;
    cout << "Preco do terreno: " << valorTotal << endl;


    return 0;
}
