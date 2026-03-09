#include <stdio.h>

// Leia um valor inteiro N. Este valor será a quantidade de números inteiros que
// serão lidos em seguida. Para cada valor lido, mostre uma mensagem dizendo se
// este valor lido é PAR ou IMPAR, e também se é POSITIVO ou NEGATIVO. No caso
// do valor ser igual a zero (0), seu programa deverá imprimir apenas NULO.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int x = 0;
    int i = 0;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Digite um numero: ");
        scanf("%d", &x);

        if (x == 0) {
            printf("Nulo\n");
        } else if (x % 2 == 0) {
            printf("Par ");
        } else {
            printf("Impar ");
        }

        if (x > 0) {
            printf("Positivo\n");
        } else if (x < 0) {
            printf("Negativo\n");
        }
    }

    return 0;
}