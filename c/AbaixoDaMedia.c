#include <stdio.h>

// Fazer um programa para ler um número inteiro N e depois um vetor de N números
// reais. Em seguida, mostrar na tela a média aritmética de todos elementos com
// três casas decimais. Depois mostrar todos os elementos do vetor que estejam
// abaixo da média, com uma casa decimal cada.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    double totalVetor = 0.0;
    double mediaVetor = 0.0;


    printf("Quantos elementos vai ter o vetor? ");
    scanf("%d", &N);

    double vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
    }

    for (i = 0; i < N; i++) {
        totalVetor += vet[i];
    }
    mediaVetor = totalVetor / N;

    printf("Media do vetor: %.3lf\n", mediaVetor);
    printf("\nElementos abaixo da media: \n");

    for (i = 0; i < N; i++) {
        if (vet[i] < mediaVetor) {
            printf("%.1lf\n", vet[i]);
        }
    }

    return 0;
}