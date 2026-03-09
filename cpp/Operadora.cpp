#include <bits/stdc++.h>

using namespace std;

// Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá
// direito a 100 minutos de telefone. Cada minuto que exceder a franquia
// de 100 minutos custa R$ 2.00. Fazer um programa para ler a quantidade
// de minutos que uma pessoa consumiu, daí mostrar o valor a ser pago.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int quantidadeDeMinutos = 0;
    double totalAPagar = 0.0;

    cout << "Digite a quantidade de minutos: ";
    cin >> quantidadeDeMinutos;

    if (quantidadeDeMinutos <= 100) {
        totalAPagar = 50;
    } else {
        totalAPagar = 50 + ((quantidadeDeMinutos - 100) * 2);
    }

    cout << fixed << setprecision(2);
    cout << "Valor a pagar: R$ " << totalAPagar << endl;

    return 0;

}
