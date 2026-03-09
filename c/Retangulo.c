#include <stdio.h>
#include <math.h>

// Fazer um programa para ler as medidas da base e altura de um retângulo.
// Em seguida, mostrar o valor da área, perímetro e diagonal deste retângulo,
// com quatro casas decimais, conforme exemplos.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double base = 0.0;
    double altura = 0.0;
    double diagonal = 0.0;
    double area = 0.0;
    double perimetro = 0.0;

    printf("Base do retangulo: ");
    scanf("%lf", &base);
    printf("Altura do retangulo: ");
    scanf("%lf", &altura);

    area = base * altura;
    diagonal = sqrt(pow(base, 2) + pow(altura, 2));
    perimetro = (base * 2) + (altura * 2);

    printf("Area = %.4lf\n", area);
    printf("Perimetro = %.4lf\n", perimetro);
    printf("Diagonal = %.4lf\n", diagonal);



    return 0;
}