#include <stdio.h>

// Leia a hora inicial e a hora final de um jogo. A seguir calcule a duração do
// jogo, sabendo que o mesmo pode começar em um dia e terminar em outro, tendo
// uma duração mínima de 1 hora e máxima de 24 horas.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int horaInicial = 0;
    int horaFinal = 0;
    int tempoDeJogo = 0;

    printf("Hora inicial: ");
    scanf("%d", &horaInicial);
    printf("Hora final: ");
    scanf("%d", &horaFinal);

    if (horaInicial > horaFinal) {
        tempoDeJogo = (24 - horaInicial) + horaFinal;
    } else if (horaInicial < horaFinal) {
        tempoDeJogo = horaFinal - horaInicial;
    } else {
        tempoDeJogo = 24;
    }

    printf("O jogo durou %d hora(s)!\n", tempoDeJogo);

    return 0;
}