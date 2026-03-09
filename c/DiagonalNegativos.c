#include <stdio.h>

// Fazer um programa para ler um número inteiro N (máximo = 10) e uma matriz
// quadrada de ordem N contendo números inteiros. Em seguida, mostrar a diagonal
// principal e a quantidade de valores negativos da matriz.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int j = 0;
    int quantidadeNegativos = 0;


    printf("Qual a ordem da matriz? ");
    scanf("%d", &N);

    int mat[N][N];

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d, %d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Diagonal principal: \n");
    for (i = 0; i < N; i++) {
        printf("%d ", mat[i][i]);
    }
    printf("\n");

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] < 0) {
                quantidadeNegativos++;
            }
        }
    }

    printf("Quantidade de negativos: %d\n", quantidadeNegativos);

    return 0;
}