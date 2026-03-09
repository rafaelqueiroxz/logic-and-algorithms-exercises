#include <stdio.h>
#include <math.h>

// Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais.
// Em seguida, fazer as seguintes ações:

// Author: Rafael A. Queiroz
// Date: jan/2026

// a) calcular e imprimir a soma de todos os elementos positivos da matriz.
// b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir
// todos os elementos desta linha.
// c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos
// os elementos desta coluna.
// d) imprimir os elementos da diagonal principal da matriz.
// e) alterar a matriz elevando ao quadrado todos os números negativos da mesma.
// Em seguida imprimir a matriz alterada.


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int j = 0;
    int linhaEscolhida = 0;
    int colunaEscolhida = 0;
    double somaPositivos = 0.0;


    printf("Qual a ordem da matriz? ");
    scanf("%d", &N);

    double mat[N][N];

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%lf", &mat[i][j]);
        }
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] > 0) {
                somaPositivos += mat[i][j];
            }
        }
    }

    printf("\nSoma dos positivos: %.1lf\n", somaPositivos);

    printf("\nEscolha uma linha: ");
    scanf("%d", &linhaEscolhida);
    printf("\nLinha escolhida: ");
    for (i = linhaEscolhida; i == linhaEscolhida; i++) {
        for (j = 0; j < N; j++) {
            printf("%.1lf ", mat[i][j]);
        }
    }

    printf("\n\nEscolha uma coluna: ");
    scanf("%d", &colunaEscolhida);
    printf("\nColuna escolhida: ");
    for (i = 0; i < N; i++) {
        for (j = colunaEscolhida; j == colunaEscolhida; j++) {
            printf("%.1lf ", mat[i][j]);
        }
    }

    printf("\n\nDiagonal principal: ");
    for (i = 0; i < N; i++) {
        printf("%.1lf ", mat[i][i]);
    }

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            if (mat[i][j] < 0) {
                mat[i][j] = pow(mat[i][j], 2);
            }
        }
    }

    printf("\n\nMatriz Alterada: \n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%.1lf ", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}