#include <bits/stdc++.h>

using namespace std;

// Leia os valores das coordenadas X e Y de um ponto no plano
// cartesiano. A seguir, determine qual o quadrante ao qual pertence o
// ponto (Q1, Q2, Q3 ou Q4). Se o ponto estiver na origem, escreva a
// mensagem “Origem”. Se o ponto estiver sobre um dos eixos escreva
// “Eixo X” ou “Eixo Y”, conforme for a situação.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double x = 0.0;
    double y = 0.0;

    cout << "Valor de X: ";
    cin >> x;
    cout << "Valor de Y: ";
    cin >> y;

    if (x == 0 && y == 0) {
        cout << "Origem" << endl;
    } else if (x == 0 && y != 0) {
        cout << "Eixo Y" << endl;
    } else if (x != 0 && y == 0) {
        cout << "Eixo X" << endl;
    } else if (x > 0 && y > 0) {
        cout << "Q1" << endl;
    } else if (x < 0 && y > 0) {
        cout << "Q2" << endl;
    } else if (x < 0 && y < 0) {
        cout << "Q3" << endl;
    } else if (x > 0 && y < 0) {
        cout << "Q4" << endl;
    }

    return 0;

}
