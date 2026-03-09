#include <stdio.h>

// Leia uma quantidade indeterminada de duplas de valores inteiros X e Y.
// Escreva para cada X e Y uma que indique se estes valores foram digitados em
// ordem crescente ou decrescente. O programa deve finalizar quando forem digitados
// dois valores iguais.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int x = 0;
    int y = 0;


    printf("Digite dois numeros: \n");
    scanf("%d\n%d", &x, &y);

    while (x != y) {

        if (x > y) {
            printf("Decrescente!\n");
        } else {
            printf("Crescente!\n");
        }

        printf("Digite dois numeros: \n");
        scanf("%d\n%d", &x, &y);
    }

    return 0;
}