#include <stdio.h>

// Maria acabou de iniciar seu curso de graduação na faculdade de medicina e
// precisa de sua ajuda para organizar os experimentos de um laboratório o qual
// ela é responsável. Ela quer saber no final do ano, quantas cobaias foram
// utilizadas no laboratório e o percentual de cada tipo de cobaia utilizada. Este
// laboratório em especial utiliza três tipos de cobaias: sapos, ratos e coelhos.
// Para obter estas informações, ela sabe exatamente o número de experimentos que
// foram realizados, o tipo de cobaia utilizada e a quantidade de cobaias utilizadas
// em cada experimento. Faça um programa que leia um valor inteiro N que indica os
// vários casos de teste que vem a seguir. Cada caso de teste contém um inteiro que
// representa a quantidade de cobaias utilizadas e uma letra ('C', 'R' ou 'S'),
// indicando o tipo de cobaia (R:Rato S:Sapo C:Coelho). Apresente o total de cobaias
// utilizadas, o total de cada tipo de cobaia utilizada e o percentual de cada uma
// em relação ao total de cobaias utilizadas, sendo que o percentual deve ser apresentado
// com dois dígitos após o ponto.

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
    int quantidadeCobaia = 0;
    int totalCobaia = 0;
    double porcentagemRato = 0.0;
    double rato = 0.0;
    double sapo = 0.0;
    double coelho = 0.0;
    double porcentagemCoelho = 0.0;
    double porcentagemSapo = 0.0;
    char tipoCobaia = ' ';


    printf("Quantos casos de teste serao digitados? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Quantidade de cobaias: ");
        scanf("%d", &quantidadeCobaia);
        limpar_entrada();
        printf("Tipo de cobaias: ");
        scanf("%c", &tipoCobaia);

        switch (tipoCobaia) {
            case 'C':
                coelho += quantidadeCobaia;
                break;
            case 'S':
                sapo += quantidadeCobaia;
                break;
            case 'R':
                rato += quantidadeCobaia;
                break;
            default:
                break;
        }

        totalCobaia += quantidadeCobaia;
    }

    porcentagemRato = (rato/totalCobaia) * 100;
    porcentagemCoelho = (coelho/totalCobaia) * 100;
    porcentagemSapo = (sapo/totalCobaia) * 100;

    printf("\n");
    printf("RELATORIO FINAL\n");
    printf("\n");
    printf("Total de cobaias: %d\n", totalCobaia);
    printf("Total de Ratos: %.1lf\n", rato);
    printf("Total de Sapos: %.1lf\n", sapo);
    printf("Total de Coelho: %.1lf\n", coelho);
    printf("Percentual de Ratos: %.2lf%%\n", porcentagemRato);
    printf("Percentual de Sapos: %.2lf%%\n", porcentagemSapo);
    printf("Percentual de Coelhos: %.2lf%%\n", porcentagemCoelho);

    return 0;
}