#include <stdio.h>

// Faça um programa para ler dois vetores A e B, contendo N elementos cada.
// Em seguida, gere um terceiro vetor C onde cada elemento de C é a soma
// dos elementos correspondentes de A e B. Imprima o vetor C gerado.

// Author: Rafael A. Queiroz
// Date: jan/2026


void limpar_entrada() {
    char c = ' ';
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;

    printf("Quantos valores vai ter cada vetor? ");
    scanf(" %d", &N);

    int vetA[N];
    int vetB[N];
    int vetC[N];

    printf("Digite os valores do vetor A: \n");
    for (i = 0; i < N; i++) {
        scanf("%d", &vetA[i]);
    }

    printf("Digite os valores do vetor B: \n");
    for (i = 0; i < N; i++) {
        scanf("%d", &vetB[i]);
    }

    for (i = 0; i < N; i++) {
        vetC[i] = vetA[i] + vetB[i];
    }

    printf("\nVetor Resultante: \n");
    for (i = 0; i < N; i++) {
        printf("%d\n", vetC[i]);
    }

    return 0;
}