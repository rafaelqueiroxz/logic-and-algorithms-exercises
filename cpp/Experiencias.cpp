#include <bits/stdc++.h>

using namespace std;

// Maria acabou de iniciar seu curso de graduação na faculdade de medicina e
// precisa de sua ajuda para organizar os experimentos de um laboratório o
// qual ela é responsável. Ela quer saber no final do ano, quantas cobaias
// foram utilizadas no laboratório e o percentual de cada tipo de cobaia
// utilizada. Este laboratório em especial utiliza três tipos de cobaias:
// sapos, ratos e coelhos. Para obter estas informações, ela sabe exatamente
// o número de experimentos que foram realizados, o tipo de cobaia utilizada
// e a quantidade de cobaias utilizadas em cada experimento. Faça um programa
// que leia um valor inteiro N que indica os vários casos de teste que vem a
// seguir. Cada caso de teste contém um inteiro que representa a quantidade de
// cobaias utilizadas e uma letra ('C', 'R' ou 'S'), indicando o tipo de cobaia
// (R:Rato S:Sapo C:Coelho). Apresente o total de cobaias utilizadas, o total de
// cada tipo de cobaia utilizada e o percentual de cada uma em relação ao total
// de cobaias utilizadas, sendo que o percentual deve ser apresentado com dois
// dígitos após o ponto.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int N = 0;
    int quantidadeDeCobaias = 0;
    int rato = 0;
    int sapo = 0;
    int coelho = 0;
    double percentualCoelho = 0.0;
    double percentualSapo = 0.0;
    double percentualRato = 0.0;
    double totalCobaia = 0.0;
    char tipoDeCobaia = ' ';


    cout << "Quantos casos de teste serao digitados? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Quantidade de cobaias: ";
        cin >> quantidadeDeCobaias;
        cout << "Tipo de cobaia: ";
        cin >> tipoDeCobaia;

        switch (tipoDeCobaia) {
            case 'C':
                coelho += quantidadeDeCobaias;
                break;
            case 'S':
                sapo += quantidadeDeCobaias;
                break;
            case 'R':
                rato += quantidadeDeCobaias;
                break;
            default:
                break;
        }

        totalCobaia += quantidadeDeCobaias;
    }

    percentualCoelho = (coelho / totalCobaia) * 100;
    percentualSapo = (sapo / totalCobaia) * 100;
    percentualRato = (rato / totalCobaia) * 100;

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Relatorio Final: " << endl;
    cout << "Total de cobaias: " << totalCobaia << endl;
    cout << "Total de coelhos: " << coelho << endl;
    cout << "Total de sapos: " << sapo << endl;
    cout << "Total de rato: " << rato << endl;
    cout << "Percentual de coelho: " << percentualCoelho << endl;
    cout << "Percentual de sapo: " << percentualSapo << endl;
    cout << "Percentual de rato: " << percentualRato << endl;



    return 0;

}
