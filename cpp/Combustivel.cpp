#include <bits/stdc++.h>

using namespace std;

// Um posto de combustíveis deseja determinar qual de seus produtos
// tem a preferência de seus clientes. Escreva um algoritmo para ler
// o tipo de combustível abastecido (codificado da seguinte forma:
// 1.Álcool 2.Gasolina 3.Diesel 4.Fim). Caso o usuário informe um
// código inválido (fora da faixa de 1 a 4) deve ser solicitado um
// novo código (até que seja válido). O programa será encerrado quando o
// código informado for o número 4, devendo então mostrar a mensagem
// "MUITO OBRIGADO", bem como as quantidades de cada combustível.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int codigo = 0;
    int contAlcool = 0;
    int contGasolina = 0;
    int contDiesel = 0;


    cout << "Informe um codigo (1, 2, 3) ou 4 para parar: ";
    cin >> codigo;

    while (codigo != 4) {
        switch (codigo) {
            case 1:
                contAlcool++;
                break;
            case 2:
                contGasolina++;
                break;
            case 3:
                contDiesel++;
                break;
        }

        cout << "Informe um codigo (1, 2, 3) ou 4 para parar: ";
        cin >> codigo;

    }

    cout << "Muito Obrigado!" << endl;
    cout << "Alcool: " << contAlcool << endl;
    cout << "Gasolina: " << contGasolina << endl;
    cout << "Diesel: " << contDiesel << endl;

    return 0;

}
