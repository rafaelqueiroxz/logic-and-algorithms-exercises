#include <stdio.h>

// Faça um programa que leia as notas referentes às duas avaliações de um
// aluno. Calcule e imprima a média semestral. Faça com que o algoritmo só
// aceite notas válidas (uma nota válida deve pertencer ao intervalo [0,10]).
// Cada nota deve ser validada separadamente.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double nota1 = 0.0;
    double nota2 = 0.0;
    double media = 0.0;

    printf("Digite a primeira nota: ");
    scanf("%lf", &nota1);

    while (nota1 < 0 || nota1 > 10) {
        printf("Valor Invalido! Tente novamente: ");
        scanf("%lf", &nota1);
    }

    printf("Digite a segunda nota: ");
    scanf("%lf", &nota2);

    while (nota2 < 0 || nota2 > 10) {
        printf("Valor Invalido! Tente novamente: ");
        scanf("%lf", &nota2);
    }

    media = (nota1 + nota2) / 2.0;

    printf("Media = %.2lf\n", media);

    return 0;
}