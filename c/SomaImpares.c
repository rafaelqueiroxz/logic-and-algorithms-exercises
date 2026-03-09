#include <stdio.h>

// Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir, calcule e mostre a
// soma dos números impares entre eles.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {

    int x = 0;
    int y = 0;
    int i = 0;
    int soma = 0;


    printf("Digite dois numeros: \n");
    scanf("%d\n%d", &x, &y);

    if (x > y) {
        for (i=y+1; i<x; i++) {
            if (i % 2 == 1 || i % 2 == -1) {
                soma += i;
            }
        }
    } else {
        for (i=x+1; i<y; i++) {
            if (i % 2 == 1 || i % 2 == -1) {
                soma += i;
            }
        }
    }

    printf("Soma dos impares = %d\n", soma);

    return 0;
}