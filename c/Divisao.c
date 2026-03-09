#include <stdio.h>

// Escreva um algoritmo que leia dois números e imprima o resultado da divisão
// do primeiro pelo segundo. Caso não for possível, mostre a mensagem “DIVISAO IMPOSSIVEL”.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    double resultado = 0.0;
    double numerador = 0.0;
    double denominador = 0.0;

    printf("Quantos casos voce vai digitar? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Entre com o numerador: ");
        scanf("%lf", &numerador);
        printf("Entre com o denominador: ");
        scanf("%lf", &denominador);

        if (denominador == 0) {
            printf("Divisao Impossivel!\n");
        } else {
            resultado = numerador / denominador;
            printf("Divisao = %.2lf\n", resultado);
        }
    }

    return 0;
}