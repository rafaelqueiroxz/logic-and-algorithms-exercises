#include <stdio.h>
#include <string.h>

// Um comerciante deseja fazer o levantamento do lucro das mercadorias que ele
// comercializa. Para isto, mandou digitar um conjunto de N mercadorias, cada
// uma contendo nome, preço de compra e preço de venda das mesmas. Fazer um
// programa que leia tais dados e determine e escreva quantas mercadorias
// proporcionaram:

// Author: Rafael A. Queiroz
// Date: jan/2026

// - lucro < 10%
// - 10% ≤ lucro ≤ 20%
// - lucro > 20%

// Determine e escreva também o valor total de compra e de venda de todas as
// mercadorias, assim como o lucro total.


void limpar_entrada() {
    char c = ' ';
    while ((c = getchar()) != '\n' && c != EOF) {}
}

void ler_texto(char *buffer, int length) {
    fgets(buffer, length, stdin);
    strtok(buffer, "\n");
}

int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int lucroMenor10 = 0;
    int lucroEntre10E20 = 0;
    int lucroMaior20 = 0;
    double totalCompra = 0.0;
    double totalVenda = 0.0;
    double totalLucro = 0.0;


    printf("Serao digitados dados de quantos produtos? ");
    scanf("%d", &N);

    char nome[N][30];
    double precoCompra[N];
    double precoVenda[N];
    double aumentoPercentual[N];

    for (i = 0; i < N; i++) {
        printf("Produto %d: \n", i+1);
        limpar_entrada();
        printf("Nome: ");
        ler_texto(nome[i], 30);
        printf("Preco de compra: ");
        scanf("%lf", &precoCompra[i]);
        printf("Preco de venda: ");
        scanf("%lf", &precoVenda[i]);
        printf("\n");
    }

    for (i = 0; i < N; i++) {
        aumentoPercentual[i] = ((precoVenda[i] - precoCompra[i]) / precoCompra[i]) * 100;
    }

    for (i = 0; i < N; i++) {
        if (aumentoPercentual[i] < 10) {
            lucroMenor10++;
        } else if (aumentoPercentual[i] < 20) {
            lucroEntre10E20++;
        } else {
            lucroMaior20++;
        }
    }

    for (i = 0; i < N; i++) {
        totalCompra += precoCompra[i];
        totalVenda += precoVenda[i];
    }
    totalLucro = totalVenda - totalCompra;

    printf("Relatorio: \n");
    printf("Lucro abaixo de 10%%: %d\n", lucroMenor10);
    printf("Lucro entre 10 e 20%%: %d\n", lucroEntre10E20);
    printf("Lucro acima de 20%%: %d\n", lucroMaior20);
    printf("Valor total de compra: %.2lf\n", totalCompra);
    printf("Valor total de venda: %.2lf\n", totalVenda);
    printf("Lucro total: %.2lf\n", totalLucro);

    return 0;
}