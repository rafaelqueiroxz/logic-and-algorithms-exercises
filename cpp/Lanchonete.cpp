#include <bits/stdc++.h>

using namespace std;

// Uma lanchonete possui vários produtos. Cada produto possui um código
// e um preço. Você deve fazer um programa para ler o código e a
// quantidade comprada de um produto (suponha um código válido), e daí
// informar qual o valor a ser pago, com duas casas decimais, conforme
// tabela de produtos ao lado.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int codigoDoProduto = 0;
    int quantidadeComprada = 0;
    double precoDoProduto = 0.0;
    double totalAPagar = 0.0;

    cout << "Codigo do produto comprado: ";
    cin >> codigoDoProduto;
    cout << "Quantidade comprada: ";
    cin >> quantidadeComprada;

    switch (codigoDoProduto) {
        case 1:
            precoDoProduto = 5.00;
            break;

        case 2:
            precoDoProduto = 3.50;
            break;

        case 3:
            precoDoProduto = 4.80;
            break;

        case 4:
            precoDoProduto = 8.90;
            break;

        case 5:
            precoDoProduto = 7.32;
            break;

        default:
            break;
    }

    totalAPagar = precoDoProduto * quantidadeComprada;

    cout << fixed << setprecision(2);
    cout << "Valor a pagar: " << totalAPagar << endl;

    return 0;

}
