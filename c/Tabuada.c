#include <stdio.h>

// Ler um número inteiro N, daí mostrar na tela a tabuada de N
// para 1 a 10, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int i = 0;
    int multiplicacao = 0;

    printf("Deseja a tabuada para qual valor?");
    scanf("%d", &N);

    for (i = 1; i <= 10; i++) {
        multiplicacao = N * i;
        printf("%d X %d = %d\n", N, i, multiplicacao);
    }

    return 0;
}