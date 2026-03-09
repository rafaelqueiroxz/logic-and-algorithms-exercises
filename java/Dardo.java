import java.util.Locale;
import java.util.Scanner;

// No arremesso de dardo, o atleta tem três chances para lançar o dardo
// à maior distância que conseguir. Você deve criar um programa para,
// dadas as medidas das três tentativas de lançamento, informar qual
// foi a maior.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Dardo {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double distancia1 = 0.0, distancia2 = 0.0, distancia3 = 0.0, maior = 0.0;

        System.out.println("Digite as tres distancias: ");
        distancia1 = sc.nextDouble();
        distancia2 = sc.nextDouble();
        distancia3 = sc.nextDouble();

        if (distancia1 > distancia2 && distancia1 > distancia3) {
            maior = distancia1;
        } else if (distancia2 > distancia3) {
            maior = distancia2;
        } else {
            maior = distancia3;
        }

        System.out.println("\nMaior distancia: " + String.format("%.2f", maior));

        sc.close();
    }
}
