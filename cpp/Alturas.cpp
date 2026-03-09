#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler nome, idade e altura de N pessoas, conforme
// exemplo. Depois, mostrar na tela a altura média das pessoas, e mostrar
// também a porcentagem de pessoas com menos de 16 anos, bem como os nomes
// dessas pessoas caso houver.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    double mediaAltura = 0.0;
    double totalAltura = 0.0;
    double pessoasComMenosDe16 = 0.0;
    double percentualMenos16 = 0.0;


    cout << "Quantas pessoas serao digitadas? ";
    cin >> N;

    string nome[N];
    int idade[N];
    double altura[N];

    for (int i = 0; i < N; i++) {
        cout << "Dados da " << i + 1 << "a pessoa: " << endl;
        cout << "Nome: ";
        cin.ignore(INT_MAX, '\n');
        getline(cin, nome[i]);
        cout << "Idade: ";
        cin >> idade[i];
        cout << "Altura: ";
        cin >> altura[i];
        cout << endl;
    }

    cout << endl;
    for (int i = 0; i < N; i++) {
        totalAltura += altura[i];
    }
    mediaAltura = totalAltura / N;
    cout << fixed << setprecision(2);
    cout << "Altura media: " << mediaAltura << endl;

    cout << endl;
    for (int i = 0; i < N; i++) {
        if (idade[i] < 16) {
            pessoasComMenosDe16++;
        }
    }
    percentualMenos16 = (pessoasComMenosDe16 / N) * 100;
    cout << fixed << setprecision(1);
    cout << "Pessoas com menos de 16 anos: " << percentualMenos16 << "%" << endl;


    for (int i = 0; i < N; i++) {
        if (idade[i] < 16) {
            cout << nome[i] << endl;
        }
    }



    return 0;

}
