#include <bits/stdc++.h>

using namespace std;

// Faça um programa para ler um número indeterminado de dados, contendo cada
// um, a idade de um indivíduo. O último dado, que não entrará nos cálculos,
// contém um valor de idade negativa. Calcular e imprimir a idade média deste
// grupo de indivíduos. Se for entrado um valor negativo na primeira vez,
// mostrar a mensagem "IMPOSSIVEL CALCULAR".
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int idade = 0;
    int contadorIdade = 0;
    int somaIdade = 0;
    double mediaIdade = 0.0;


    cout << "Digite as idades: " << endl;
    cin >> idade;

    if (idade < 0) {
        cout << "Impossivel calcular!" << endl;
    } else {
        while (idade >= 0) {
            contadorIdade++;
            somaIdade += idade;
            cin >> idade;
        }

        mediaIdade = (double) somaIdade / contadorIdade;

        cout << fixed << setprecision(2);
        cout << "Media: " << mediaIdade << endl;
    }



    return 0;

}
