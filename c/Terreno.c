#include <stdio.h>
#include <string.h>

// Fazer um programa para ler as medidas da largura e comprimento de um terreno
// retangular com uma casa decimal, bem como o valor do metro quadrado do terreno
// com duas casas decimais. Em seguida, o programa deve mostrar o valor da área do
// terreno, bem como o valor do preço do terreno, ambos com duas casas decimais,
// conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double largura = 0.0;
    double comprimento = 0.0;
    double precoM2 = 0.0;
    double areaTerreno = 0.0;
    double precoTerreno = 0.0;

    printf("Digite a largura do terreno: ");
    scanf("%lf", &largura);
    printf("Digite o comprimento do terreno: ");
    scanf("%lf", &comprimento);
    printf("Digite o valor do Metro Quadrado: ");
    scanf("%lf", &precoM2);

    areaTerreno = largura * comprimento;
    precoTerreno = precoM2 * areaTerreno;

    printf("Area do Terreno: %.2lf M2 \n", areaTerreno);
    printf("Preco do Terreno: R$ %.2lf \n", precoTerreno);

    return 0;
}