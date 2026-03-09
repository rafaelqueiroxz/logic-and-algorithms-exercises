#include <stdio.h>
#include <math.h>

// Fazer um programa para ler os três coeficientes de uma equação do segundo grau.
// Usando a fórmula de Baskara, calcular e mostrar os valores das raízes x1 e x2
// da equação com quatro casas decimais, conforme exemplo. Se a equação não
// possuir raízes reais, mostrar uma mensagem.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    double delta = 0.0;
    double x1 = 0.0;
    double x2 = 0.0;


    printf("Coeficiente A: ");
    scanf("%lf", &a);
    printf("Coeficiente B: ");
    scanf("%lf", &b);
    printf("Coeficiente C: ");
    scanf("%lf", &c);

    delta = pow(b, 2) - 4 * a * c;

    if (delta < 0 || a == 0) {
        printf("Essa equacao nao possui raizes reais!\n");
    } else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);

        printf("X1: %.4lf\n", x1);
        printf("X2: %.4lf\n", x2);
    }

    return 0;
}