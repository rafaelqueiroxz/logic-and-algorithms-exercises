#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro dado
// pelo cliente. Seu programa deve mostrar o valor do troco a ser devolvido
// ao cliente. Se o dinheiro dado pelo cliente não for suficiente, mostrar uma
// mensagem informando o valor restante conforme exemplo.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double valorUnitario = 0.0;
    double dinheiroRecebido = 0.0;
    double totalAPagar = 0.0;
    double troco = 0.0;
    int quantidadeComprada = 0;

    cout << "Preco unitario do produto: ";
    cin >> valorUnitario;
    cout << "Quantidade comprada: ";
    cin >> quantidadeComprada;
    cout << "Dinheiro recebido: ";
    cin >> dinheiroRecebido;

    totalAPagar = valorUnitario * quantidadeComprada;

    cout << fixed << setprecision(2);
    if (totalAPagar > dinheiroRecebido) {
        troco = totalAPagar - dinheiroRecebido;
        cout << "Dinheiro insuficiente! Faltam " << troco <<
            " reais." << endl;
    } else {
        troco = dinheiroRecebido - totalAPagar;
        cout << "Troco: " << troco << endl;
    }

    return 0;

}
