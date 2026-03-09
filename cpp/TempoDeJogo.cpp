#include <bits/stdc++.h>

using namespace std;

// Leia a hora inicial e a hora final de um jogo. A seguir calcule a duração
// do jogo, sabendo que o mesmo pode começar em um dia e terminar em outro,
// tendo uma duração mínima de 1 hora e máxima de 24 horas.
//
// Author: Rafael A. Queiroz
// Date: jan/2026

int main() {

    int horaInicial = 0;
    int horaFinal = 0;
    int tempoDeJogo = 0;

    cout << "Hora Inicial: ";
    cin >> horaInicial;
    cout << "Hora Final: ";
    cin >> horaFinal;

    if (horaInicial == horaFinal) {
        tempoDeJogo = 24;
    } else if (horaInicial < horaFinal) {
        tempoDeJogo = horaFinal - horaInicial;
    } else {
        tempoDeJogo = (24 - horaInicial) + horaFinal;
    }

    cout << "O jogo durou " << tempoDeJogo << " hora(s)" << endl;

    return 0;

}
