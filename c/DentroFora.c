#include <stdio.h>

// Leia um valor inteiro N. Este valor será a quantidade de valores inteiros X
// que serão lidos em seguida. Mostre quantos destes valores X estão dentro do
// intervalo [10,20] e quantos estão fora do intervalo, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int N = 0;
    int x = 0;
    int i = 0;
    int dentroIntervalo = 0;
    int foraIntervalo = 0;


    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Digite um numero: ");
        scanf("%d", &x);

        if (x >= 10 && x <= 20) {
            dentroIntervalo++;
        }
    }

    foraIntervalo = N - dentroIntervalo;

    printf("Dentro = %d\n", dentroIntervalo);
    printf("Fora = %d\n", foraIntervalo);

    return 0;
}