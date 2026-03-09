#include <bits/stdc++.h>

using namespace std;

// Deseja-se converter uma medida de temperatura da escala Celsius para
// Fahrenheit ou vice-versa. Para isso, você deve construir um programa
// que leia a letra "C" ou "F" indicando em qual escala vai ser
// informada uma temperatura. Em seguida o programa deve mostrar a
// temperatura na outra escala com duas casas decimais.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    char escalaDeTemperatura = ' ';
    double temperaturaInicial = 0.0;
    double temperaturaConvertida = 0.0;

    cout << "Voce vai digitar a temperatura em qual escala (C/F)? ";
    cin >> escalaDeTemperatura;

    switch (escalaDeTemperatura) {
        case 'C':
            cout << "Digite a temperatura em Celsius: ";
            cin >> temperaturaInicial;
            temperaturaConvertida = (temperaturaInicial * 9/5) + 32;
            cout << fixed << setprecision(2);
            cout << "Temperatura equivalente em Fahrenheit: " << temperaturaConvertida << endl;
            break;

        case 'F':
            cout << "Digite a temperatura em Fahrenheit: ";
            cin >> temperaturaInicial;
            temperaturaConvertida = (temperaturaInicial - 32) * 5/9;
            cout << fixed << setprecision(2);
            cout << "Temperatura equivalente em Celsius: " << temperaturaConvertida << endl;
    }


    return 0;

}
