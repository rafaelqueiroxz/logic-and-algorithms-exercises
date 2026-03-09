#include <stdio.h>

// Fazer um programa para ler um número natural N (valor máximo: 15), e depois
// calcular e mostrar o fatorial de N.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int fatorial = 0;

    fatorial = 1;

    printf("Digite o valor de N: ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        fatorial *= i;
    }

    printf("Fatorial = %d", fatorial);

    return 0;
}