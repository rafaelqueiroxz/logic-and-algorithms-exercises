#include <stdio.h>

// Faça um programa para ler um número indeterminado de dados, contendo cada um,
// a idade de um indivíduo. O último dado, que não entrará nos cálculos, contém
// um valor de idade negativa. Calcular e imprimir a idade média deste grupo de
// indivíduos. Se for entrado um valor negativo na primeira vez,
// mostrar a mensagem "IMPOSSIVEL CALCULAR".

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    int idade = 0;
    int contIdade = 0;
    double mediaIdade = 0.0;
    double somaIdade = 0.0;


    printf("Digite as idades: \n");
    scanf("%d", &idade);

    if (idade >= 0) {
        while (idade >= 0) {
            contIdade = contIdade + 1;
            somaIdade = somaIdade + idade;

            scanf("\n%d", &idade);
        }

        mediaIdade = somaIdade / contIdade;
        printf("Media de idades: %.2lf \n", mediaIdade);

    } else {
        printf("Imposivel calcular!\n");
    }


    return 0;
}