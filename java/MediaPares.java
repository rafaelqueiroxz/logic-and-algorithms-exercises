import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler um vetor de N números inteiros. Em seguida,
// mostrar na tela a média aritmética somente dos números pares lidos, com
// uma casa decimal. Se nenhum número par for digitado, mostrar a mensagem
// "NENHUM NUMERO PAR"

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MediaPares {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0, somaPares = 0, contPares = 0;
        double mediaPares = 0.0;

        somaPares = 0;
        contPares = 0;

        System.out.print("Quantos elementos vai ter no vetor? ");
        N = sc.nextInt();

        int[] numero = new int[N];

        for (int i = 0; i < N; i++) {
            System.out.print("Digite um numero: ");
            numero[i] = sc.nextInt();
        }

        for (int i = 0; i < N; i++) {
            if (numero[i] % 2 == 0) {
                somaPares += numero[i];
                contPares++;
            }
        }
        mediaPares = (double) somaPares / contPares;

        if (contPares == 0) {
            System.out.println("\nNenhum numero par!");
        } else {
            System.out.println("\nMedia Pares: " + String.format("%.1f", mediaPares));
        }

        sc.close();
    }
}
