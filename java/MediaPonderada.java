import java.util.Locale;
import java.util.Scanner;

// Leia um valor inteiro N, que representa o número de casos de teste
// que vem a seguir. Cada caso de teste consiste de 3 valores reais,
// para os quais você deverá calcular e mostrar a média ponderada,
// sendo que o primeiro valor tem peso 2, o segundo valor tem peso 3
// e o terceiro valor tem peso 5. Vale lembrar que a média ponderada
// é a soma de todos os valores multiplicados pelo seu respectivo peso,
// dividida pela soma dos pesos.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MediaPonderada {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int N = 0;
        double valor1 = 0.0, valor2 = 0.0, valor3 = 0.0, mediaPonderada = 0.0;

        System.out.print("Quantos casos voce vai digitar? ");
        N = sc.nextInt();

        for (int i = 1; i <= N; i++) {
            System.out.println("Digite tres numeros: ");
            valor1 = sc.nextDouble();
            valor2 = sc.nextDouble();
            valor3 = sc.nextDouble();

            mediaPonderada = ((valor1 * 2) + (valor2 * 3) + (valor3 * 5)) / 10;
            System.out.println("\nMedia: " + String.format("%.1f", mediaPonderada));
        }



        sc.close();
    }
}
