#include <stdio.h>

// Fazer um programa para ler uma duração de tempo em segundos, daí imprimir
// na tela esta duração no formato:

// Author: Rafael A. Queiroz
// Date: jan/2026

// horas:minutos:segundos.


int main(void) {
    setbuf(stdout, NULL);

    int duracaoTempo = 0;
    int horas = 0;
    int minutos = 0;
    int segundos = 0;

    printf("Digite a duracao em segundos: ");
    scanf("%d", &duracaoTempo);

    horas = duracaoTempo / 3600;
    minutos = duracaoTempo / 60 % 60;
    segundos = duracaoTempo % 60;

    printf("%d:%d:%d", horas, minutos, segundos);

    return 0;
}