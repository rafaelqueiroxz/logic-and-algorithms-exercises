#include <stdio.h>

// Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá
// direito a 100 minutos de telefone. Cada minuto que exceder a franquia de
// 100 minutos custa R$ 2.00. Fazer um programa para ler a quantidade de minutos
// que uma pessoa consumiu, daí mostrar o valor a ser pago.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double minutos = 0.0;
    double excedente = 0.0;
    double valorTotal = 0.0;

    printf("Digite a quantidade de minutos: ");
    scanf("%lf", &minutos);

    if (minutos > 100) {
        excedente = minutos - 100;
        valorTotal = 50 + (excedente * 2);
        printf("Valor a pagar: R$ %.2lf\n", valorTotal);

    } else {
        printf("Valor a pagar: R$ 50.00\n");
    }

    return 0;
}