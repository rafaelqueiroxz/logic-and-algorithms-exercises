using System;

/*
    Faça um programa que leia um número inteiro positivo N (máximo = 10) e depois 
    N números inteiros e armazene-os em um vetor. Em seguida, mostrar na tela todos 
    os números negativos lidos.  

    Author: Rafael A. Queiroz
    Date: 01/Mar/2026
*/

namespace Negativos
{
    class Program
    {
        static void Main(string[] args)
        {
            int N;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            int[] vetor = new int[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = int.Parse(Console.ReadLine());
            }

            Console.WriteLine("\nNumeros Negativos: ");
            for (int i = 0; i < N; i++)
            {
                if (vetor[i] < 0)
                {
                    Console.WriteLine(vetor[i]);
                }
            }
            

        }
    }
}