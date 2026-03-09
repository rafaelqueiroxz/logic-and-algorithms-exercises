#include <stdio.h>

// Fazer um programa para ler dois valores inteiros X e Y, e depois mostrar na tela
// o valor da soma destes números.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int x = 0;
    int y = 0;
    int soma = 0;

    printf("Digite o valor de X: ");
    scanf("%d", &x);
    printf("Digite o valor de Y: ");
    scanf("%d", &y);

    soma = x + y;

    printf("Soma = %d\n", soma);

}