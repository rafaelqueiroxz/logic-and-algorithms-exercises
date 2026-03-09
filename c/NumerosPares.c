#include <stdio.h>

// Faça um programa que leia N números inteiros e armazene-os em um vetor.
// Em seguida, mostre na tela todos os números pares, e também a quantidade
// de números pares.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int quantidadePares = 0;


    printf("Quantos numeros voce vai digitar: ");
    scanf("%d", &N);

    int vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("Numeros pares: \n");
    for (i = 0; i < N; i++) {
        if (vet[i] % 2 == 0) {
            printf("%d ", vet[i]);
            quantidadePares++;
        }
    }
    printf("\n");

    printf("\nQuantidade de numeros pares: %d\n", quantidadePares);



    return 0;
}