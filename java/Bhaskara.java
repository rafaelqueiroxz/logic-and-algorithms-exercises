import java.util.Locale;
import java.util.Scanner;

//Fazer um programa para ler os três coeficientes de uma equação do segundo grau.
// Usando a fórmula de Baskara, calcular e mostrar os valores das raízes x1 e x2
// da equação com quatro casas decimais, conforme exemplo. Se a equação não possuir
// raízes reais, mostrar uma mensagem.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Bhaskara {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double a = 0.0, b = 0.0, c = 0.0, delta = 0.0, x1 = 0.0, x2 = 0.0;

        System.out.print("Coeficiente A: ");
        a = sc.nextDouble();
        System.out.print("Coeficiente B: ");
        b = sc.nextDouble();
        System.out.print("Coeficiente C: ");
        c = sc.nextDouble();

        delta = Math.pow(b, 2) - 4 * a * c;

        if (delta < 0 || a == 0) {
            System.out.println("\nEssa equacao nao possui raizes reais!");
        } else {
            x1 = (-b + Math.sqrt(delta)) / (2 * a);
            x2 = (-b - Math.sqrt(delta)) / (2 * a);

            System.out.println("\nX1: " + String.format("%.4f", x1));
            System.out.println("X2: " + String.format("%.4f", x2));
        }



        sc.close();
    }
}
