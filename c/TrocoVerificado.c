#include <stdio.h>

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro dado
// pelo cliente. Seu programa deve mostrar o valor do troco a ser devolvido
// ao cliente. Se o dinheiro dado pelo cliente não for suficiente, mostrar uma
// mensagem informando o valor restante conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double precoUnitario = 0.0;
    double dinheiroRecebido = 0.0;
    double valorTotal = 0.0;
    double troco = 0.0;
    double valorEmFalta = 0.0;
    int quantidadeComprada = 0;

    printf("Preco unitario do produto: ");
    scanf("%lf", &precoUnitario);
    printf("Quantidade comprada: ");
    scanf("%d", &quantidadeComprada);
    printf("Dinheiro recebido: ");
    scanf("%lf", &dinheiroRecebido);

    valorTotal = precoUnitario * quantidadeComprada;

    if (valorTotal > dinheiroRecebido) {
        valorEmFalta = valorTotal - dinheiroRecebido;
        printf("Dinheiro insuficiente! Faltam R$ %.2lf\n", valorEmFalta);
    } else {
        troco = dinheiroRecebido - valorTotal;
        printf("Troco: R$ %.2lf\n", troco);
    }

    return 0;
}