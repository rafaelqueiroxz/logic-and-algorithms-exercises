#include <stdio.h>
#include <math.h>

// Fazer um programa para ler três medidas A, B e C. Em seguida, calcular e
// mostrar (imprimir os dados com quatro casas decimais):
// a) a área do quadrado que tem lado A
// b) a área do triângulo retângulo que base A e altura B
// c) a área do trapézio que tem bases A e B, e altura C

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double a = 0.0;
    double b = 0.0;
    double c = 0.0;
    double quadrado = 0.0;
    double triangulo = 0.0;
    double trapezio = 0.0;

    printf("Digite a medida A: ");
    scanf("%lf", &a);
    printf("Digite a medida B: ");
    scanf("%lf", &b);
    printf("Digite a medida C: ");
    scanf("%lf", &c);

    quadrado = pow(a, 2);
    triangulo = (a * b) / 2.0;
    trapezio = ((a + b) * c) / 2.0;

    printf("Area do Quadrado: %.4lf\n", quadrado);
    printf("Area do Triangulo: %.4lf\n", triangulo);
    printf("Area do Trapezio: %.4lf\n", trapezio);

    return 0;
}