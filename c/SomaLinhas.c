#include <stdio.h>

// Fazer um programa para ler dois números inteiros M e N (máximo = 10). Em seguida,
// ler uma matriz de M linhas e N colunas contendo números reais. Gerar um vetor
// de modo que cada elemento do vetor seja a soma dos elementos da linha
// correspondente da matriz. Mostrar o vetor gerado.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int M = 0;
    int N = 0;
    int i = 0;
    int j = 0;

    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &M);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &N);

    double mat[M][N];
    double vetSoma[M];

    for (i = 0; i < M; i++) {
        printf("Digite os valores da %da linha: \n", i+1);
        vetSoma[i] = 0;
        for (j = 0; j < N; j++) {
            scanf("%lf", &mat[i][j]);
            vetSoma[i] += mat[i][j];
        }
    }

    printf("Vetor gerado: \n");
    for (i = 0; i < M; i++) {
        printf("%.1lf\n", vetSoma[i]);
    }

    return 0;
}