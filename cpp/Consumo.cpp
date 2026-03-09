#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler a distância total (em km) percorrida
// por um carro, bem como o total de combustível gasto por este carro
// ao percorrer tal distância. Seu programa deve mostrar o consumo
// médio do carro, com três casas decimais.
//
// Author: Rafael A. Queiroz
// Date: jan/2026


int main() {

    double distanciaPercorrida = 0.0;
    double combustivelGasto = 0.0;
    double consumoMedio = 0.0;

    cout << "Distancia percorrida: ";
    cin >> distanciaPercorrida;
    cout << "Combutivel gasto: ";
    cin >> combustivelGasto;

    consumoMedio = distanciaPercorrida / combustivelGasto;

    cout << fixed << setprecision(3);
    cout << "Consumo medio: " << consumoMedio << endl;

    return 0;

}
