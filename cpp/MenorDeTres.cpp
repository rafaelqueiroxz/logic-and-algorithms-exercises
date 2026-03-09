#include <bits/stdc++.h>

using namespace std;

// Fazer um programa para ler três números inteiros. Em seguida, mostrar
// qual o menor dentre os três números lidos. Em caso de empate,
// mostrar apenas uma vez.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int valor1 = 0;
    int valor2 = 0;
    int valor3 = 0;
    int menor = 0;

    cout << "Primeiro valor: ";
    cin >> valor1;
    cout << "Segundo valor: ";
    cin >> valor2;
    cout << "Terceiro valor: ";
    cin >> valor3;  

    if (valor1 < valor2 && valor1 < valor3) {
        menor = valor1;
    } else if (valor2 < valor3) {
        menor = valor2;
    } else {
        menor = valor3;
    }

    cout << "Menor: " << menor << endl;

    return 0;

}
