#include <stdio.h>

// Faça um programa que leia um número inteiro positivo N (máximo = 10) e
// depois N números inteiros e armazene-os em um vetor. Em seguida, mostrar
// na tela todos os números negativos lidos.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    int vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("Numeros negativos: \n");

    for (i = 0; i < N; i++) {
        if (vet[i] < 0) {
            printf("%d\n", vet[i]);
        }
    }

    return 0;
}