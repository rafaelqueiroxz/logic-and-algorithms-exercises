#include <stdio.h>

// Uma lanchonete possui vários produtos. Cada produto possui um código
// e um preço. Você deve fazer um programa para ler o código e a
// quantidade comprada de um produto (suponha um código válido), e daí
// informar qual o valor a ser pago, com duas casas decimais, conforme
// tabela de produtos ao lado.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int codigo = 0;
    int quantidadeComprada = 0;
    double valorTotal = 0.0;

    printf("Digite o codigo do produto comprado: ");
    scanf("%d", &codigo);
    printf("Quantidade comprada: ");
    scanf("%d", &quantidadeComprada);

    switch (codigo) {
        case 1:
            valorTotal = 5.00 * quantidadeComprada;
            break;
        case 2:
            valorTotal = 3.50 * quantidadeComprada;
            break;
        case 3:
            valorTotal = 4.80 * quantidadeComprada;
            break;
        case 4:
            valorTotal = 8.90 * quantidadeComprada;
            break;
        case 5:
            valorTotal = 7.32 * quantidadeComprada;
            break;
        default:
            printf("Codigo invalido\n");
    }

    printf("Valor a pagar: R$ %.2lf\n", valorTotal);

    return 0;
}