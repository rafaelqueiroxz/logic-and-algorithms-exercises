#include <stdio.h>
#include <math.h>

// Fazer um programa para ler o valor "r" do raio de um círculo, e depois mostrar o valor
// da área do círculo com três casas decimais. Você pode usar o valor de 𝜋 fornecido pela
// biblioteca da sua linguagem de programação, ou então, se preferir, use
// diretamente o valor 3.14159.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    const double PI = 3.14159;
    double raio = 0.0;
    double area = 0.0;


    printf("Digite o raio do circulo: ");
    scanf("%lf", &raio);

    area = PI * pow(raio, 2.0);

    printf("Area do circulo = %.3lf\n", area);

}
