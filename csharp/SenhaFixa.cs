using System;

/*
    Escreva um programa que repita a leitura de uma senha até que 
    ela seja válida. Para cada leitura de senha incorreta informada, 
    escrever a mensagem "Senha Invalida! Tente novamente:". Quando a senha
    for informada corretamente deve ser impressa a mensagem "Acesso Permitido" 
    e o algoritmo encerrado. Considere que a senha correta é o valor 2002.  

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace SenhaFixa
{
    class Program
    {
        static void Main(string[] args)
        {
            int senha = 2002;
            int tentativa;

            Console.Write("Digite a senha: ");
            tentativa = int.Parse(Console.ReadLine());

            while (tentativa != senha)
            {
                Console.Write("Senha invalida! Tente novamente: ");
                tentativa = int.Parse(Console.ReadLine());
            }

            Console.WriteLine("Acesso permitido!");
        }
    }
}