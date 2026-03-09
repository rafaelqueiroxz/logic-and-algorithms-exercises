// Fazer um programa para ler a distância total (em km)
// percorrida por um carro, bem como o total de combustível
// gasto por este carro ao percorrer tal distância. Seu programa
// deve mostrar o consumo médio do carro, com três casas decimais.

// Author: Rafael A. Queiroz
// Date: jan/2026


#include <stdio.h>

int main(void) {
    setbuf(stdout, NULL);

    double distanciaPercorrida = 0.0;
    double combustivelGasto = 0.0;
    double consumoMedio = 0.0;


    printf("Distancia Percorrida: ");
    scanf("%lf", &distanciaPercorrida);
    printf("Combustivel gasto: ");
    scanf("%lf", &combustivelGasto);

    consumoMedio = distanciaPercorrida / combustivelGasto;

    printf("Consumo medio: %.3lf\n", consumoMedio);

}