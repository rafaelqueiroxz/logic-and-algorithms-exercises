#include <stdio.h>
#include <string.h>

// Fazer um programa para ler nome, idade e altura de N pessoas, conforme
// exemplo. Depois, mostrar na tela a altura média das pessoas, e mostrar
// também a porcentagem de pessoas com menos de 16 anos, bem como os nomes
// dessas pessoas caso houver.

// Author: Rafael A. Queiroz
// Date: jan/2026


void ler_texto(char *buffer, int length) {
    fgets(buffer, length, stdin);
    strtok(buffer, "\n");
}

void limpar_entrada() {
    char c = ' ';
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    double totalAltura = 0.0;
    double alturaMedia = 0.0;
    double totalMenos16 = 0.0;
    double porcentagemMenos16 = 0.0;


    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &N);

    char nome[N][20];
    int idade[N];
    double altura[N];

    for (i = 0; i < N; i++) {
        printf("Digite o nome da %da pessoa: \n", i+1);
        printf("Nome: ");
        limpar_entrada();
        ler_texto(nome[i], 20);
        printf("idade: ");
        scanf("%d", &idade[i]);
        printf("altura: ");
        scanf("%lf", &altura[i]);
    }

    for (i = 0; i < N; i++) {
        totalAltura = totalAltura + altura[i];
    }
    alturaMedia = totalAltura / N;

    for (i = 0; i < N; i++) {
        if (idade[i] < 16) {
            totalMenos16 = totalMenos16 + 1;
        }
    }
    porcentagemMenos16 = (totalMenos16 / N) * 100;

    printf("Altura media: %.2lf\n", alturaMedia);
    printf("Pessoas com menos de 16 anos: %.2lf%%\n", porcentagemMenos16);

    for (i = 0; i < N; i++) {
        if (idade[i] < 16) {
            printf("%s \n", nome[i]);
        }
    }


    return 0;
}
