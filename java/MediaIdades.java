import java.util.Scanner;

// Faça um programa para ler um número indeterminado de dados, contendo
// cada um, a idade de um indivíduo. O último dado, que não entrará nos
// cálculos, contém um valor de idade negativa. Calcular e imprimir a
// idade média deste grupo de indivíduos. Se for entrado um valor
// negativo na primeira vez, mostrar a mensagem "IMPOSSIVEL CALCULAR".

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MediaIdades {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int idade = 0, somaIdades = 0, contIdades = 0;
        double mediaIdades = 0.0;

        somaIdades = 0;
        contIdades = 0;

        System.out.println("Digite as idades");
        idade = sc.nextInt();

        if (idade < 0) {
            System.out.println("\nImpossivel calcular!");
        } else {
            while(idade >= 0) {
                somaIdades += idade;
                contIdades++;
                idade = sc.nextInt();
            }

            mediaIdades = (double)somaIdades / contIdades;

            System.out.println("\nMedia: " + String.format("%.2f", mediaIdades));
        }

        sc.close();
    }
}
