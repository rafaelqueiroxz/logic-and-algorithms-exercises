#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler as duas notas que um aluno obteve no primeiro
// e segundo semestres de uma disciplina anual. Em seguida, mostrar a nota
// final que o aluno obteve (com uma casa decimal) no ano juntamente com um
// texto explicativo. Caso a nota final do aluno seja inferior a 60.00,
// mostrar a mensagem "REPROVADO", conforme exemplos.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    double nota1 = 0.0;
    double nota2 = 0.0;
    double notaFinal = 0.0;

    cout << "Digite a primeira nota: ";
    cin >> nota1;
    cout << "Digite a segunda nota: ";
    cin >> nota2;

    notaFinal = nota1 + nota2;

    cout << fixed << setprecision(2);
    cout << "Nota final: " << notaFinal << endl;

    if (notaFinal < 60.00) {
         cout << "Reprovado!" << endl;
    }

    return 0;

}
