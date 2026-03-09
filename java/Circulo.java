import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler o valor "r" do raio de um círculo, e depois mostrar
// o valor da área do círculo com três casas decimais. Você pode usar o valor de 𝜋
// fornecido pela biblioteca da sua linguagem de programação, ou então, se preferir,
// use diretamente o valor 3.14159.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Circulo {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double raio = 0.0, area = 0.0;

        System.out.print("Digite o valor do raio do circulo: ");
        raio = sc.nextDouble();

        area = Math.PI  * Math.pow(raio, 2);

        System.out.println("\nArea: " + String.format("%.3f", area));


        sc.close();
    }
}
