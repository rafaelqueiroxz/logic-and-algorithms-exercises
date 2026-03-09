#include <stdio.h>

// Fazer um programa para ler a quantidade de glicose
// no sangue de uma pessoa e depois mostrar na tela a
// classificação desta glicose de acordo com a tabela de
// referência ao lado.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double glicose = 0.0;

    printf("Digite a quantidade de glicose (mg/dl): ");
    scanf("%lf", &glicose);

    if (glicose <= 100) {
        printf("Classificacao: Normal\n");
    } else if (glicose <= 140) {
        printf("Classificacao: Elevada\n");
    } else {
        printf("Classificacao: Diabetes\n");
    }

    return 0;
}