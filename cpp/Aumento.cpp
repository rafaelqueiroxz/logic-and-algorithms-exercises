#include <bits/stdc++.h>

using namespace std;

// Uma empresa vai conceder um aumento percentual de
// salário aos seus funcionários dependendo de quanto
// cada pessoa ganha, conforme tabela ao lado. Fazer um
// programa para ler o salário de uma pessoa, daí mostrar
// qual o novo salário desta pessoa depois do aumento,
// quanto foi o aumento e qual foi a porcentagem de
// aumento.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double salarioInicial = 0.0;
    double percentualAumento = 0.0;
    double salarioFinal = 0.0;
    double aumento = 0.0;

    cout << "Digite o salario da pessoa: ";
    cin >> salarioInicial;

    if (salarioInicial <= 1000) {
        salarioFinal = salarioInicial + (salarioInicial * 0.2);
        aumento = salarioInicial * 0.2;
        percentualAumento = 20;
    } else if (salarioInicial <= 3000) {
        salarioFinal = salarioInicial + (salarioInicial * 0.15);
        aumento = salarioInicial * 0.15;
        percentualAumento = 15;
    } else if (salarioInicial <= 8000) {
        salarioFinal = salarioInicial + (salarioInicial * 0.1);
        aumento = salarioInicial * 0.1;
        percentualAumento = 10;
    } else {
        salarioFinal = salarioInicial + (salarioInicial * 0.05);
        aumento = salarioInicial * 0.05;
        percentualAumento = 5;
    }

    cout << fixed << setprecision(2);
    cout << "Salario novo: R$ " << salarioFinal << endl;
    cout << "Aumento: R$ " << aumento << endl;
    cout << "Porcentagem: " << percentualAumento << "%" << endl;

    return 0;

}
