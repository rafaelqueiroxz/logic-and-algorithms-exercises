using System;

/*
    Faça um programa que leia N números inteiros e armazene-os em um 
    vetor. Em seguida, mostre na tela todos os números pares, e também 
    a quantidade de números pares. 
 
    Author: Rafael A. Queiroz
    Date: 01/Mar/2026
*/

namespace NumerosPares
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0, contPares = 0;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            int[] vetor = new int[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = int.Parse(Console.ReadLine());
            }

            Console.WriteLine("\nNumeros Pares: ");
            for (int i = 0; i < N; i++)
            {
                if (vetor[i] % 2 == 0)
                {
                    Console.Write(vetor[i] + " ");
                    contPares++;
                }
            }

            Console.WriteLine();
            Console.WriteLine("\nQuantidade de pares: " + contPares);

        }
    }
}