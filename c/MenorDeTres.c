#include <stdio.h>

// Fazer um programa para ler três números inteiros. Em seguida, mostrar qual o
// menor dentre os três números lidos. Em caso de empate, mostrar apenas uma vez.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int primeiroValor = 0;
    int segundoValor = 0;
    int terceiroValor = 0;
    int menorValor = 0;

    printf("Digite o primeiro valor: ");
    scanf("%d", &primeiroValor);
    printf("Digite o segundo valor: ");
    scanf("%d", &segundoValor);
    printf("Digite o terceiro valor: ");
    scanf("%d", &terceiroValor);

    menorValor = primeiroValor;

    if (menorValor > segundoValor) {
        menorValor = segundoValor;
    } else if (menorValor > terceiroValor) {
        menorValor = terceiroValor;
    }

    printf("Menor = %d\n", menorValor);

    return 0;
}