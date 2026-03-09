import java.util.Locale;
import java.util.Scanner;

// Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá
// direito a 100 minutos de telefone. Cada minuto que exceder a franquia
// de 100 minutos custa R$ 2.00. Fazer um programa para ler a quantidade
// de minutos que uma pessoa consumiu, daí mostrar o valor a ser pago.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Operadora {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        int quantidadeMinutos = 0;
        double valorAPagar = 0.0;

        System.out.print("Digite a quantidade de minutos: ");
        quantidadeMinutos = sc.nextInt();

        if (quantidadeMinutos > 100) {
            valorAPagar = ((quantidadeMinutos - 100) * 2) + 50;
        } else {
            valorAPagar = 50;
        }

        System.out.println("\nValor a pagar: R$ " + String.format("%.2f", valorAPagar));

        sc.close();
    }
}
