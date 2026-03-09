import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler as duas notas que um aluno obteve no primeiro
// e segundo semestres de uma disciplina anual. Em seguida, mostrar a nota
// final que o aluno obteve (com uma casa decimal) no ano juntamente com um
// texto explicativo. Caso a nota final do aluno seja inferior a 60.00, mostrar a
// mensagem "REPROVADO", conforme exemplos

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Notas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double primeiraNota = 0.0, segundaNota = 0.0, notaFinal = 0.0;

        System.out.print("Digite a primeira nota: ");
        primeiraNota = sc.nextDouble();
        System.out.print("Digite a segunda nota: ");
        segundaNota = sc.nextDouble();

        notaFinal = primeiraNota + segundaNota;

        System.out.println("\nNota final: " + String.format("%.1f", notaFinal));

        if (notaFinal < 60) {
            System.out.println("Reprovado!");
        }



        sc.close();
    }
}
