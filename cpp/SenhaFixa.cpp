#include <bits/stdc++.h>

using namespace std;

// Escreva um programa que repita a leitura de uma senha até que ela seja
// válida. Para cada leitura de senha incorreta informada, escrever a
// mensagem "Senha Invalida! Tente novamente:". Quando a senha
// for informada corretamente deve ser impressa a mensagem "Acesso Permitido"
// e o algoritmo encerrado. Considere que a senha correta é o valor 2002.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int senha = 0;

    cout << "Digite a senha: ";
    cin >> senha;

    while (senha != 2002) {
        cout << "Senha invalida! Tente novamente: ";
        cin >> senha;
    }

    cout << "Acesso Permitido!" << endl;

    return 0;

}
