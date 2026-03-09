#include <stdio.h>
#include <string.h>
// Fazer um programa para ler o nome de um(a) funcionário(a), o valor que ele(a)
// recebe por hora, e a quantidade de horas trabalhadas por ele(a). Ao final, mostrar
// o valor do pagamento do funcionário com uma mensagem explicativa, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: jan/2026


int main(void) {
    setbuf(stdout, NULL);

    char nome[50] = " ";
    double valorHora = 0.0;
    double totalSalario = 0.0;
    int horasTrabalhadas = 0;

    printf("Nome: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = '\0';
    printf("Valor por hora: ");
    scanf("%lf", &valorHora);
    printf("Horas trabalhadas: ");
    scanf("%d", &horasTrabalhadas);

    totalSalario = valorHora * horasTrabalhadas;

    printf("O pagamento para %s deve ser de R$ %.2lf\n", nome, totalSalario);

}