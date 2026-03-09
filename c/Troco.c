#include <stdio.h>

// Fazer um programa para calcular o troco no processo de pagamento de um produto de uma
// mercearia. O programa deve ler o preço unitário do produto, a quantidade de unidades
// compradas deste produto, e o valor em dinheiro dado pelo cliente (suponha que haja
// dinheiro suficiente). Seu programa deve mostrar o valor do troco a ser devolvido
// ao cliente.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);


    double precoUnitario = 0.0;
    double dinheiroRecebido = 0.0;
    double troco = 0.0;
    int quantidadeComprada = 0;

    printf("Digite o preco unitario do produto: R$ ");
    scanf("%lf", &precoUnitario);
    printf("Quantidade comprada: ");
    scanf("%d", &quantidadeComprada);
    printf("Dinheiro recebido: R$ ");
    scanf("%lf", &dinheiroRecebido);

    troco = dinheiroRecebido - (precoUnitario * quantidadeComprada);

    printf("Troco = R$ %.2lf\n", troco);

}