#include <stdio.h>

// Fazer um programa para ler as duas notas que um aluno obteve no primeiro e
// segundo semestres de uma disciplina anual. Em seguida, mostrar a nota final
// que o aluno obteve (com uma casa decimal) no ano juntamente com um texto
// explicativo. Caso a nota final do aluno seja inferior a 60.00, mostrar a
// mensagem "REPROVADO", conforme exemplos.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double primeiraNota = 0.0;
    double segundaNota = 0.0;
    double notaFinal = 0.0;

    printf("Digite a primeira nota: ");
    scanf("%lf", &primeiraNota);
    printf("Digite a segunda nota: ");
    scanf("%lf", &segundaNota);

    notaFinal = primeiraNota + segundaNota;

    printf("Nota final = %.1lf\n", notaFinal);

    if (notaFinal < 60.00) {
        printf("Reprovado\n");
    }

    return 0;
}