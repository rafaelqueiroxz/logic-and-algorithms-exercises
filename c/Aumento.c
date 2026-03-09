#include <stdio.h>

// Uma empresa vai conceder um aumento percentual de
// salário aos seus funcionários dependendo de quanto
// cada pessoa ganha, conforme tabela ao lado. Fazer um
// programa para ler o salário de uma pessoa, daí mostrar
// qual o novo salário desta pessoa depois do aumento,
// quanto foi o aumento e qual foi a porcentagem de
// aumento.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    double salarioAtual = 0.0;
    double novoSalario = 0.0;
    double aumento = 0.0;
    int porcentagem = 0;


    printf("Digite o salario da pessoa: ");
    scanf("%lf", &salarioAtual);

    if (salarioAtual <= 1000) {
        novoSalario = salarioAtual + (salarioAtual * 0.2);
        aumento = salarioAtual * 0.2;
        porcentagem = 20;
    } else if (salarioAtual <= 3000) {
        novoSalario = salarioAtual + (salarioAtual * 0.15);
        aumento = salarioAtual * 0.15;
        porcentagem = 15;
    } else if (salarioAtual <= 8000) {
        novoSalario = salarioAtual + (salarioAtual * 0.1);
        aumento = salarioAtual * 0.1;
        porcentagem = 10;
    } else {
        novoSalario = salarioAtual + (salarioAtual * 0.05);
        aumento = salarioAtual * 0.05;
        porcentagem = 5;
    }

    printf("Novo salario: R$ %.2lf\n", novoSalario);
    printf("Aumento: R$ %.2lf\n", aumento);
    printf("Percentual de aumento: %d%%\n", porcentagem);

    return 0;
}