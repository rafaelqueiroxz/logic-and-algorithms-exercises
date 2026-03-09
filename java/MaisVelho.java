import java.util.Scanner;

// Fazer um programa para ler um conjunto de nomes de pessoas e suas
// respectivas idades. Os nomes devem ser armazenados em um vetor, e as
// idades em um outro vetor. Depois, mostrar na tela o nome da pessoa
//  mais velha.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class MaisVelho {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int N = 0, posicaoMaisVelho = 0;

        System.out.print("Quantas pessoas voce vai digitar? ");
        N = sc.nextInt();

        String[] nome = new String[N];
        int[] idade = new int[N];

        for (int i = 0; i < N; i++) {
            System.out.println("\nDados da " + (i + 1) + "a pessoa: ");
            System.out.print("Nome: ");
            nome[i] = sc.next();
            System.out.print("Idade: ");
            idade[i] = sc.nextInt();
        }

        posicaoMaisVelho = 0;
        for (int i = 1; i < N; i++) {
            if (idade[i] > idade[posicaoMaisVelho]) {
                posicaoMaisVelho = i;
            }
        }

        System.out.println("\nPessoa mais velha: " + nome[posicaoMaisVelho]);

        sc.close();
    }
}
