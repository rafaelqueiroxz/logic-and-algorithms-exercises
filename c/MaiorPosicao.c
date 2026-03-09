#include <stdio.h>

// Faça um programa que leia N números reais e armazene-os em um vetor.
// Em seguida, mostrar na tela o maior número do vetor (supor não haver empates).
// Mostrar também a posição do maior elemento, considerando a primeira posição
// como 0 (zero).

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int posicaoMaiorValor = 0;
    double maiorValor = 0.0;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    double vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
    }

    maiorValor = vet[0];
    posicaoMaiorValor = 0;

    for (i = 1; i < N; i++) {
        if (vet[i] > maiorValor) {
            maiorValor = vet[i];
            posicaoMaiorValor = i;
        }
    }

    printf("Maior valor: %.2lf\n", maiorValor);
    printf("Posicao maior valor: %d\n", posicaoMaiorValor);

    return 0;
}