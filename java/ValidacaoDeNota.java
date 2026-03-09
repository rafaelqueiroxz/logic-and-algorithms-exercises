import java.util.Locale;
import java.util.Scanner;

// Faça um programa que leia as notas referentes às duas avaliações de um
// aluno. Calcule e imprima a média semestral. Faça com que o algoritmo só
// aceite notas válidas (uma nota válida deve pertencer ao intervalo [0,10]).
// Cada nota deve ser validada separadamente.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class ValidacaoDeNota {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double nota1 = 0.0, nota2 = 0.0, media = 0.0;

        System.out.print("Digite a primeira nota: ");
        nota1 = sc.nextDouble();
        while(nota1 < 0 || nota1 > 10) {
            System.out.print("Nota invalida! Tente novamente: ");
            nota1 = sc.nextDouble();
        }

        System.out.print("Digite a segunda nota: ");
        nota2 = sc.nextDouble();
        while(nota2 < 0 || nota2 > 10) {
            System.out.print("Nota invalida! Tente novamente: ");
            nota2 = sc.nextDouble();
        }

        media = (nota1 + nota2) / 2.0;

        System.out.println("Media: " + String.format("%.2f", media));

        sc.close();
    }
}
