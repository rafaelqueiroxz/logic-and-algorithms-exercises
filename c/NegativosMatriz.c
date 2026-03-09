#include <stdio.h>

// Ler dois números M e N (máximo = 10), e depois ler uma matriz MxN de números
// inteiros, conforme exemplo. Em seguida, mostrar na tela somente os números
// negativos da matriz.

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

    int mat[M][N];

    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento[%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Valores negativos: \n");
    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] < 0) {
                printf("%d\n", mat[i][j]);
            }
        }
    }

    return 0;
}