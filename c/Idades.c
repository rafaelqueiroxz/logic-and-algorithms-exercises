#include <stdio.h>
#include <string.h>

// Fazer um programa para ler o nome e idade de duas pessoas. Ao final mostrar uma
// mensagem com os nomes e a idade média entre essas pessoas, com uma casa decimal,
// conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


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

    char nome1[50] = " ";
    char nome2[50] = " ";
    int idade1 = 0;
    int idade2 = 0;
    double mediaIdades = 0.0;

    printf("Dados da primeira pessoa\n");
    printf("Nome: ");
    ler_texto(nome1, 50);
    printf("Idade: ");
    scanf("%d", &idade1);

    limpar_entrada();
    printf("Dados da segunda pessoa\n");
    printf("Nome: ");
    ler_texto(nome2, 50);
    printf("Idade: ");
    scanf("%d", &idade2);

    mediaIdades = (idade1 + idade2) / 2.0;

    printf("\nA idade media de %s e %s e de %.1lf anos\n", nome1, nome2, mediaIdades);


    return 0;
}