import java.util.Locale;
import java.util.Scanner;

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro
// dado pelo cliente. Seu programa deve mostrar o valor do troco a ser devolvido
//ao cliente. Se o dinheiro dado pelo cliente não for suficiente, mostrar uma
// mensagem informando o valor restante conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class TrocoVerificado {
    public static void main(String[] args) {

        Locale.setDefault(Locale.US);
        Scanner sc = new Scanner(System.in);

        double precoUnitario, quantidadeComprada, dinheiroRecebido, valorTotal, troco,
        dinheiroNecessario;

        System.out.print("Preco unitario do produto: ");
        precoUnitario = sc.nextDouble();
        System.out.print("Quantidade comprada: ");
        quantidadeComprada = sc.nextDouble();
        System.out.print("Dinheiro recebido: ");
        dinheiroRecebido = sc.nextDouble();

        valorTotal = precoUnitario * quantidadeComprada;

        if (valorTotal > dinheiroRecebido) {
            dinheiroNecessario = valorTotal - dinheiroRecebido;
            System.out.println("\nDinheiro insuficiente, faltam " + dinheiroNecessario + " reais.");
        } else {
            troco = dinheiroRecebido - valorTotal;
            System.out.println("\nTroco: " + String.format("%.2f",  troco));
        }

        sc.close();
    }
}
