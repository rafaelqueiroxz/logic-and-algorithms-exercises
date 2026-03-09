#include <stdio.h>

// Fazer um programa para ler duas matrizes de números inteiros A e B,
// contendo de M linhas e N colunas cada (M e N máximo = 10). Depois,
// gerar uma terceira matriz C onde cada elemento desta é a soma
// dos elementos correspondentes das matrizes originais. Imprimir na
// tela a matriz gerada.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int M = 0;
    int N = 0;
    int i = 0;
    int j = 0;

    printf("Quantas linhas vai ter cada matriz? ");
    scanf("%d", &M);
    printf("Quantas colunas vai ter cada matriz? ");
    scanf("%d", &N);

    int matA[M][N];
    int matB[M][N];
    int matSoma[M][N];

    printf("Digite os elementos da matriz A: \n");
    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Digite os elementos da matriz B: \n");
    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matB[i][j]);
        }
    }

    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            matSoma[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("Matriz Soma: \n");
    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("%d ", matSoma[i][j]);
        }
        printf("\n");
    }

    return 0;
}