import java.util.Scanner;

// Escreva um programa que repita a leitura de uma senha até que ela seja
// válida. Para cada leitura de senha incorreta informada, escrever a
// mensagem "Senha Invalida! Tente novamente:". Quando a senha
//for informada corretamente deve ser impressa a mensagem "Acesso Permitido"
// e o algoritmo encerrado. Considere que a senha correta é o valor 2002.

// Author: Rafael A. Queiroz
// Date: Feb/2026

public class SenhaFixa {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int senha = 0;

        System.out.print("Digite a senha: ");
        senha = sc.nextInt();

        while(senha != 2002) {
            System.out.print("Senha incorreta! Tente novamente: ");
            senha = sc.nextInt();
        }

        System.out.println("\nAcesso Permitido!");


        sc.close();
    }
}
