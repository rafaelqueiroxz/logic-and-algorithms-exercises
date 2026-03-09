#include <stdio.h>

// Faça um programa que leia N números reais e armazene-os em um vetor. Em seguida:
// - Imprimir todos os elementos do vetor
// - Mostrar na tela a soma e a média dos elementos do vetor

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    double media = 0.0;
    double soma = 0.0;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    double vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
    }

    printf("Valores = ");
    for (i = 0; i < N; i++) {
        printf("%.1lf ", vet[i]);
    }

    printf("\n");

    for (i = 0; i < N; i++) {
        soma = soma + vet[i];
    }

    media = soma / N;

    printf("Soma = %.2lf\n", soma);
    printf("Media = %.2lf\n", media);




    return 0;
}