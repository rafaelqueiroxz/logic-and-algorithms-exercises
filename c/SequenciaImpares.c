#include <stdio.h>

// Leia um valor inteiro X. Em seguida mostre os ímpares de 1 até X, um valor por
// linha, inclusive o X, se for o caso.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int x = 0;
    int i = 0;

    printf("Digite o valor de X: ");
    scanf("%d", &x);

    for (i = 1; i <= x; i++) {
        if (i % 2 == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}