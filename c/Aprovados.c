#include <stdio.h>
#include <string.h>

// Fazer um programa para ler um conjunto de N nomes de alunos, bem como as
// notas que eles tiraram no 1º e 2º semestres. Cada uma dessas informações
// deve ser armazenada em um vetor. Depois, imprimir os nomes dos alunos aprovados,
// considerando aprovados aqueles cuja média das notas seja maior ou igual a 6.0 (seis).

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


    printf("Quantos alunos serao digitados? ");
    scanf("%d", &N);

    char nomeAluno[N][30];
    double nota1Sem[N];
    double nota2Sem[N];
    double media[N];

    for (i = 0; i < N; i++) {
        printf("Digite nome, primeira e segunda nota do %do aluno: \n", i+1);
        limpar_entrada();
        ler_texto(nomeAluno[i], 30);
        scanf("%lf", &nota1Sem[i]);
        scanf("%lf", &nota2Sem[i]);
    }

    for (i = 0; i < N; i++) {
        media[i] = (nota1Sem[i] + nota2Sem[i]) / 2;
    }

    printf("Alunos aprovados: \n");
    for (i = 0; i < N; i++) {
        if (media[i] >= 6.0) {
            printf("%s\n", nomeAluno[i]);
        }
    }

    return 0;
}