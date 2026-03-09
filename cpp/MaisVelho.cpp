#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler um conjunto de nomes de pessoas e
// suas respectivas idades. Os nomes devem ser armazenados em um
// vetor, e as idades em um outro vetor. Depois, mostrar na tela
// o nome da pessoa mais velha.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int posicaoMaisVelho = 0;
    int idadeMaisVelho = 0;


    cout << "Quantas pessoas voce vai digitar? ";
    cin >> N;

    string nome[N];
    int idade[N];

    for (int i = 0; i < N; i++) {
        cout << "Dados da " << i+1 << "a pessoa: " << endl;
        cout << "Nome: ";
        cin >> nome[i];
        cout << "Idades: ";
        cin >> idade[i];
        cout << endl;
    }

    idadeMaisVelho = idade[0];
    for (int i = 1; i < N; i++) {
        if (idade[i] > idadeMaisVelho) {
            idadeMaisVelho = idade[i];
            posicaoMaisVelho = i;
        }
    }

    cout << "Pessoa mais velha: " << nome[posicaoMaisVelho] << endl;

    return 0;

}
