import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler um conjunto de N nomes de alunos, bem como as
// notas que eles tiraram no 1º e 2º semestres. Cada uma dessas informações
// deve ser armazenada em um vetor. Depois, imprimir os nomes dos alunos
// aprovados, considerando aprovados aqueles cuja média das notas seja maior
// ou igual a 6.0 (seis).

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Aprovados {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0;

        System.out.print("Quantos alunos serao digitados? ");
        N = sc.nextInt();

        String[] nome = new String[N];
        double[] notaPrimeiroSemestre = new double[N];
        double[] notaSegundoSemestre = new double[N];
        double[] media =  new double[N];

        for (int i = 0; i < N; i++) {
            System.out.println("\nDigite nome, primeira e segunda nota do " + (i + 1) + "o aluno: ");
            sc.nextLine();
            nome[i] = sc.nextLine();
            notaPrimeiroSemestre[i] = sc.nextDouble();
            notaSegundoSemestre[i] = sc.nextDouble();
        }

        for (int i = 0; i < N; i++) {
            media[i] = (notaPrimeiroSemestre[i] + notaSegundoSemestre[i]) / 2;
        }

        System.out.println("\nAlunos aprovados: ");
        for (int i = 0; i < N; i++) {
            if (media[i] >= 6) {
                System.out.println(nome[i]);
            }
        }

        sc.close();
    }
}
