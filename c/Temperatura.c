#include <stdio.h>

// Deseja-se converter uma medida de temperatura da escala Celsius para
// Fahrenheit ou vice-versa. Para isso, você deve construir um programa que
// leia a letra "C" ou "F" indicando em qual escala vai ser informada uma
// temperatura. Em seguida o programa deve mostrar a temperatura na outra escala com
// duas casas decimais.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    char escalaTemperatura = ' ';
    double valorTemperatura = 0.0;
    double temperaturaEquivalente = 0.0;

    printf("Voce vai digitar em qual escala (C/F)? ");
    scanf("%c", &escalaTemperatura);

    if (escalaTemperatura == 'C') {
        printf("Digite a temperatura em Celsius: ");
        scanf("%lf", &valorTemperatura);
        temperaturaEquivalente = (valorTemperatura * 9/5) + 32;
        printf("Temperatura equivalente em Fahrenheit: %.2lf\n", temperaturaEquivalente);
    }else if (escalaTemperatura == 'F') {
        printf("Digite a temperatura em Fahrenheit: ");
        scanf("%lf", &valorTemperatura);
        temperaturaEquivalente = (valorTemperatura - 32) * 5/9;
        printf("Temperatura equivalente em Celsius: %.2lf\n", temperaturaEquivalente);
    }

    return 0;
}