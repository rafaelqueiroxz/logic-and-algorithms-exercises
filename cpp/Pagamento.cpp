#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler o nome de um(a) funcionário(a), o valor que
// ele(a) recebe por hora, e a quantidade de horas trabalhadas por ele(a).
// Ao final, mostrar o valor do pagamento do funcionário com uma mensagem
// explicativa, conforme exemplo.
//
// Author: Rafael A. Queiroz
// Date: jan/2026


int main() {

    string nome = " ";
    double valorPorHora = 0.0;
    double salario = 0.0;
    int horasTrabalhadas = 0;

    cout << "Nome: ";
    getline(cin, nome);
    cout << "Valor por hora: ";
    cin >> valorPorHora;
    cout << "Horas Trabalhadas: ";
    cin >> horasTrabalhadas;

    salario = valorPorHora * horasTrabalhadas;

    cout << fixed << setprecision(2);
    cout << "O pagamento para " << nome << " deve ser de R$ " << salario << endl;

    return 0;

}
