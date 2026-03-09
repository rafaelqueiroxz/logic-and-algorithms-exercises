using System;

/*
    Fazer um programa para ler um conjunto de nomes de pessoas e suas 
    respectivas idades. Os nomes devem ser armazenados em um vetor, e 
    as idades em um outro vetor. Depois, mostrar na tela o nome
    da pessoa mais velha.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace MaisVelho
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0, posicaoMaisVelho = 0;
            
            Console.Write("Quantas pessoas voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            string[] nomes = new string[N];
            int[] idades = new int[N];

            for (int i = 0; i < N; i++)
            {
                Console.WriteLine("\nDados da " + (i + 1) + "a pessoa: ");
                Console.Write("Nome: ");
                nomes[i] = Console.ReadLine();
                Console.Write("Idade: ");
                idades[i] = int.Parse(Console.ReadLine());
            }

            for (int i = 1; i < N; i++)
            {
                if (idades[posicaoMaisVelho] < idades[i])
                {
                    posicaoMaisVelho = i;
                }
            }

            Console.WriteLine("\nPessoa mais velha: " + nomes[posicaoMaisVelho]);

        }
    }
}