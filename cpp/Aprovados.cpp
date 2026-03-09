#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um conjunto de N nomes de alunos, bem como
// as notas que eles tiraram no 1º e 2º semestres. Cada uma dessas
// informações deve ser armazenada em um vetor. Depois, imprimir
// os nomes dos alunos aprovados, considerando aprovados aqueles cuja
// média das notas seja maior ou igual a 6.0 (seis).
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;

    cout << "Quantos alunos serao digitados? ";
    cin >> N;
    cin.ignore(1000, '\n');

    string nome[N];
    double nota1[N];
    double nota2[N];
    double media[N];

    for (int i = 0; i < N; i++) {
        cout << "Digite o nome, a primeira e a segunda nota do " << i+1
        << "o aluno: " << endl;
        getline(cin, nome[i]);
        cin >> nota1[i];
        cin >> nota2[i];
        cin.ignore(1000, '\n');
        cout << endl;
    }

    for (int i = 0; i < N; i++) {
        media[i] = (nota1[i] + nota2[i]) / 2.0;
    }

    cout << "Alunos aprovados: " << endl;
    for (int i = 0; i < N; i++) {
        if (media[i] >= 6.0) {
            cout << nome[i] << endl;
        }
    }


    return 0;


}
