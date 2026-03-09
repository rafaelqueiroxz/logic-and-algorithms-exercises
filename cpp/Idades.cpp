#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler o nome e idade de duas pessoas. Ao final
// mostrar uma mensagem com os nomes e a idade média entre essas pessoas,
// com uma casa decimal, conforme exemplo.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int idade1 = 0;
    int idade2 = 0;
    double mediaIdade = 0.0;
    string nome1 = " ";
    string nome2 = " ";

    cout << "Dados da primeira pessoa: " << endl;
    cout << "Nome: ";
    getline(cin, nome1);
    cout << "Idade: ";
    cin >> idade1;
    cout << endl;
    cout << "Dados da segunda pessoa: " << endl;
    cout << "Nome: ";
    cin.ignore(INT_MAX, '\n');
    getline(cin, nome2);
    cout << "Idade: ";
    cin >> idade2;

    mediaIdade = (idade1 + idade2) / 2.0;

    cout << fixed << setprecision(1);
    cout << "A idade media de " << nome1 << " e " << nome2 << " e de " <<
        mediaIdade << " anos." << endl;

    return 0;
}
