import java.util.Scanner;

// Fazer um programa para ler uma duração de tempo em segundos, daí imprimir na
// tela esta duração no formato horas:minutos:segundos.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Duracao {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int duracao = 0, segundos = 0, minutos = 0, horas = 0;

        System.out.print("Digite a duracao em segundos: ");
        duracao = sc.nextInt();

        segundos = duracao % 60;
        minutos = duracao / 60 % 60;
        horas = duracao / 3600;

        System.out.println("\n" + horas + ":" + minutos + ":" + segundos);

        sc.close();
    }
}
