// Fazer um programa para ler dois números inteiros, e dizer se um
// número é múltiplo do outro. Os números podem ser digitados em
// qualquer ordem.

// Author: Rafael A. Queiroz
// Date: jan/2026


#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);

    int valor1 = 0;
    int valor2 = 0;

    printf("Digite os dois numeros inteiros: \n");
    scanf("%d\n%d", &valor1, &valor2);

    if (valor1 % valor2 == 0 || valor2 % valor1 == 0) {
        printf("Sao multiplos!");
    } else {
        printf("Nao sao multiplos!");
    }

    return 0;
}