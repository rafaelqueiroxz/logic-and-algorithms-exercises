#include <stdio.h>
#include <string.h>

// Fazer um programa para ler um conjunto de nomes de pessoas e suas
// respectivas idades. Os nomes devem ser armazenados em um vetor, e
// as idades em um outro vetor. Depois, mostrar na tela o nome
// da pessoa mais velha.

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
    int posicaoMaisVelho = 0;
    int maiorIdade = 0;

    printf("Quantas pessoas voce vai digitar? ");
    scanf("%d", &N);

    char nome[N][20];
    int idade[N];


    for (i = 0; i < N; i++) {
        printf("Dados da %da pessoa: \n", i+1);
        printf("Nome: ");
        limpar_entrada();
        ler_texto(nome[i], 20);
        printf("Idade: ");
        scanf("%d", &idade[i]);
    }

    maiorIdade = idade[0];
    posicaoMaisVelho = 0;
    for (i = 1; i < N; i++) {
        if (idade[i] > maiorIdade) {
            maiorIdade = idade[i];
            posicaoMaisVelho = i;
        }
    }

    printf("Pessoa mais velha: %s\n", nome[posicaoMaisVelho]);

    return 0;
}