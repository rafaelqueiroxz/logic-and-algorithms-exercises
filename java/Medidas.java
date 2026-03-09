import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler três medidas A, B e C. Em seguida, calcular e
// mostrar (imprimir os dados com quatro casas decimais):

//a) a área do quadrado que tem lado A
//b) a área do triângulo retângulo que base A e altura B
//c) a área do trapézio que tem bases A e B, e altura C

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Medidas {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double A = 0.0, B = 0.0, C = 0.0, quadrado = 0.0, triangulo = 0.0, trapezio = 0.0;

        System.out.print("Digite a medida A: ");
        A = sc.nextDouble();
        System.out.print("Digite a medida B: ");
        B = sc.nextDouble();
        System.out.print("Digite a medida C: ");
        C = sc.nextDouble();

        quadrado = Math.pow(A, 2);
        triangulo = (A * B) / 2.0;
        trapezio = ((A + B) * C) / 2.0;

        System.out.println("\nArea do quadrado: " + String.format("%.4f",  quadrado));
        System.out.println("\nArea do triangulo: " + String.format("%.4f",  triangulo));
        System.out.println("\nArea do trapezio: " + String.format("%.4f",  trapezio));


        sc.close();
    }
}
