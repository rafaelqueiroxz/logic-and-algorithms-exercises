#include <bits/stdc++.h>

using namespace std;

// Um comerciante deseja fazer o levantamento do lucro das mercadorias que
// ele comercializa. Para isto, mandou digitar um conjunto de N mercadorias,
// cada uma contendo nome, preço de compra e preço de venda das mesmas. Fazer
// um programa que leia tais dados e determine e escreva quantas mercadorias
// proporcionaram:
// - lucro < 10%
// - 10% ≤ lucro ≤ 20%
// - lucro > 20%
// Determine e escreva também o valor total de compra e de venda de todas as
// mercadorias, assim como o lucro total.
//
// Author: Rafael A. Queiroz
// Date: jan/2026
int main() {

    int N = 0;
    int lucroAbaixo10 = 0;
    int lucroEntre10E20 = 0;
    int lucroAcima20 = 0;
    double totalCompra = 0.0;
    double totalVenda = 0.0;
    double totalLucro = 0.0;


    cout << "Serao digitados dados de quantos produtos? ";
    cin >> N;
    cin.ignore(1000, '\n');

    string nomeProduto[N];
    double precoCompra[N];
    double precoVenda[N];
    double porcentagemLucro[N];

    for (int i = 0; i < N; i++) {
        cout << "Produto " << i+1 << ": " << endl;
        cout << "Nome: ";
        getline(cin, nomeProduto[i]);
        cout << "Preco de compra: ";
        cin >> precoCompra[i];
        cout << "Preco de venda: ";
        cin >> precoVenda[i];
        cout << endl;
        cin.ignore(1000, '\n');
    }

    for (int i = 0; i < N; i++) {
        porcentagemLucro[i] = (precoVenda[i] - precoCompra[i]) / precoCompra[i] * 100.0;
    }

    for (int i = 0; i < N; i++) {
        if (porcentagemLucro[i] < 10) {
            lucroAbaixo10++;
        } else if (porcentagemLucro[i] >= 10 && porcentagemLucro[i] <= 20) {
            lucroEntre10E20++;
        } else {
            lucroAcima20++;
        }
    }

    for (int i = 0; i < N; i++) {
        totalCompra += precoCompra[i];
        totalVenda += precoVenda[i];
    }

    totalLucro = totalVenda - totalCompra;

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Relatorio: " << endl;
    cout << "\nLucro abaixo de 10%: " << lucroAbaixo10 << endl;
    cout << "Lucro entre 10 e 20%: " << lucroEntre10E20 << endl;
    cout << "Lucro acima de 20%: " << lucroAcima20 << endl;
    cout << "Valor total de compra: " << totalCompra << endl;
    cout << "Valor total de venda: " << totalVenda << endl;
    cout << "Lucro total: " << totalLucro << endl;

    return 0;

}
