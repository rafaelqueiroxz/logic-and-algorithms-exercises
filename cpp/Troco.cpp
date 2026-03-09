#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para calcular o troco no processo de pagamento
// de um produto de uma mercearia. O programa deve ler o preço unitário
// do produto, a quantidade de unidades compradas deste produto, e o valor
// em dinheiro dado pelo cliente (suponha que haja dinheiro suficiente).
// Seu programa deve mostrar o valor do troco a ser devolvido ao cliente.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double precoUnitario = 0.0;
    double dinheiroRecebido = 0.0;
    double valorTotal = 0.0;
    double troco = 0.0;
    int quantidadeComprada = 0;

    cout << "Preco unitario do produto: ";
    cin >> precoUnitario;
    cout << "Quantidade comprada: ";
    cin >> quantidadeComprada;
    cout << "Dinheiro recebido: ";
    cin >> dinheiroRecebido;

    valorTotal = precoUnitario * quantidadeComprada;
    troco = dinheiroRecebido - valorTotal;

    cout << fixed << setprecision(2);
    cout << "Troco: " << troco << endl;

    return 0;

}
