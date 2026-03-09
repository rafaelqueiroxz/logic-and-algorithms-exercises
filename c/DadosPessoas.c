#include <stdio.h>

// Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de N pessoas.
// Fazer um programa que calcule e escreva a maior e a menor altura do grupo, a
// média de altura das mulheres, e o número de homens.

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
    int quantidadeHomem = 0;
    int quantidadeMulher = 0;
    double totalAltura = 0.0;
    double mediaAlturaMulher = 0.0;
    double menorAltura = 0.0;
    double maiorAltura = 0.0;


    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &N);

    double altura[N];
    char genero[N];

    for (i = 0; i < N; i++) {
        printf("Altura da %da pessoa: ", i+1);
        scanf("%lf", &altura[i]);
        limpar_entrada();
        printf("Genero da %da pessoa: ", i+1);
        scanf("%c", &genero[i]);
    }

    menorAltura = altura[0];
    maiorAltura = altura[0];
    for (i = 1; i < N; i++) {
        if (altura[i] < menorAltura) {
            menorAltura = altura[i];
        }
    }
    for (i = 1; i < N; i++) {
        if (altura[i] > maiorAltura) {
            maiorAltura = altura[i];
        }
    }

    for (i = 0; i < N; i++) {
        if (genero[i] == 'F') {
            totalAltura += altura[i];
            quantidadeMulher++;
        } else if (genero[i] == 'M') {
            quantidadeHomem++;
        }
    }
    mediaAlturaMulher = totalAltura / quantidadeMulher;

    printf("Menor Altura: %.2lf\n", menorAltura);
    printf("Maior Altura: %.2lf\n", maiorAltura);
    printf("Media das Alturas das Mulheres: %.2lf\n", mediaAlturaMulher);
    printf("Quantidade de homens: %d\n", quantidadeHomem);



    return 0;
}