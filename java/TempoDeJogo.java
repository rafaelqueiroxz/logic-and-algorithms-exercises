import java.util.Scanner;

// Leia a hora inicial e a hora final de um jogo. A seguir calcule a
// duração do jogo, sabendo que o mesmo pode começar em um dia e terminar
// em outro, tendo uma duração mínima de 1 hora e máxima de 24 horas.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class TempoDeJogo {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int horaInicial = 0, horaFinal = 0, duracaoDoJogo = 0;

        System.out.print("Hora inicial: ");
        horaInicial = sc.nextInt();
        System.out.print("Hora final: ");
        horaFinal = sc.nextInt();

        if (horaInicial > horaFinal) {
            duracaoDoJogo = (24 - horaInicial) + horaFinal;
        } else if (horaInicial == horaFinal) {
            duracaoDoJogo = 24;
        } else {
            duracaoDoJogo = horaFinal - horaInicial;
        }

        System.out.println("\nO jogo durou " + duracaoDoJogo + " hora(s).");




        sc.close();
    }
}
