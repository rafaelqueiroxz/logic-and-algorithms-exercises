#include <stdio.h>

// Ler um inteiro N e uma matriz quadrada de ordem N (máximo = 10).
// Mostrar qual o maior elemento de cada linha. Suponha não haver empates.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int j = 0;


    printf("Qual a ordem da matriz? ");
    scanf("%d", &N);

    int mat[N][N];
    int maiorValorDaLinha[N];

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
        maiorValorDaLinha[i] = 0;
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] > maiorValorDaLinha[i]) {
                maiorValorDaLinha[i] = mat[i][j];
            }
        }
    }

    printf("Maior elemento de cada linha: \n");
    for (i = 0; i < N; i++) {
        printf("%d \n", maiorValorDaLinha[i]);
    }

    return 0;
}