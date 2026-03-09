#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler uma duração de tempo em segundos, daí
// imprimir na tela esta duração no formato horas:minutos:segundos.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int duracao = 0;
    int segundos = 0;
    int minutos = 0;
    int horas = 0;

    cout << "Digite a duracao em segundos: ";
    cin >> duracao;

    segundos = duracao % 60;
    minutos = duracao / 60 % 60;
    horas = duracao / 3600;

    cout << horas << ":" << minutos << ":" << segundos << endl;

    return 0;

}
