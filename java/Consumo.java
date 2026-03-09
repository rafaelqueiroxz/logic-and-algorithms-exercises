import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para ler a distância total (em km) percorrida por um carro,
// bem como o total de combustível gasto por este carro ao percorrer tal distância.
// Seu programa deve mostrar o consumo médio do carro, com três casas decimais.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Consumo {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double distanciaPercorrida = 0.0, combustivelGasto = 0.0, consumoMedio = 0.0;

        System.out.print("Distancia percorrida: ");
        distanciaPercorrida = sc.nextDouble();
        System.out.print("Combustivel gasto: ");
        combustivelGasto = sc.nextDouble();

        consumoMedio = distanciaPercorrida /  combustivelGasto;

        System.out.println("\nConsumo medio: " + String.format("%.3f", consumoMedio));
        sc.close();
    }
}
