import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro
// dado pelo cliente (suponha que haja dinheiro suficiente). Seu programa deve
// mostrar o valor do troco a ser devolvido ao cliente.
//
// Author: Rafael A. Queiroz
// Date: Feb/2026

public class Troco {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double precoUnitario = 0.0, quantidadeComprada = 0.0, dinheiroRecebido = 0.0, troco = 0.0, valorDaCompra = 0.0;

        System.out.print("Preco unitario do produto: ");
        precoUnitario = sc.nextDouble();
        System.out.print("Quantidade comprada: ");
        quantidadeComprada = sc.nextDouble();
        System.out.print("Dinheiro recebido: ");
        dinheiroRecebido = sc.nextDouble();

        valorDaCompra = precoUnitario * quantidadeComprada;
        troco = dinheiroRecebido - valorDaCompra;

        System.out.println("\nTroco: " + String.format("%.2f", troco));

        sc.close();


    }
}
