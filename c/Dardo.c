#include <stdio.h>

// No arremesso de dardo, o atleta tem três chances para lançar o dardo à maior
// distância que conseguir. Você deve criar um programa para, dadas as medidas
// das três tentativas de lançamento, informar qual foi a maior.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double distancia1 = 0.0;
    double distancia2 = 0.0;
    double distancia3 = 0.0;
    double maiorDistancia = 0.0;

    printf("Digite as tres distancias: \n");
    scanf("%lf\n%lf\n%lf", &distancia1, &distancia2, &distancia3);

    maiorDistancia = distancia1;

    if (maiorDistancia < distancia2) {
        maiorDistancia = distancia2;
    } else if (maiorDistancia < distancia3) {
        maiorDistancia = distancia3;
    }

    printf("Maior distancia: %.2lf\n", maiorDistancia);

    return 0;
}