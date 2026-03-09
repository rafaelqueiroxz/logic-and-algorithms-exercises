#include <stdio.h>

// Fazer um programa para ler um vetor de N números inteiros. Em seguida,
// mostrar na tela a média aritmética somente dos números pares lidos, com
// uma casa decimal. Se nenhum número par for digitado, mostrar a mensagem
// "NENHUM NUMERO PAR"

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    double totalPares = 0.0;
    double contadorPares = 0.0;
    double mediaPares = 0.0;


    printf("Quantos elementos vai ter o vetor? ");
    scanf("%d", &N);

    int vet[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    for (i = 0; i < N; i++) {
        if (vet[i] % 2 == 0) {
            totalPares += vet[i];
            contadorPares++;
        }
    }

    mediaPares = totalPares / contadorPares;

    if (contadorPares == 0) {
        printf("Nenhum numero par! \n");
    } else {
        printf("Media dos pares: %.1lf\n", mediaPares);
    }

    return 0;
}