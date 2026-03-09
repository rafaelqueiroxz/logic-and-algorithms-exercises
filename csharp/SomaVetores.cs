using System;

/*
    Faça um programa para ler dois vetores A e B, contendo N elementos cada. 
    Em seguida, gere um terceiro vetor C onde cada elemento de C é a soma dos 
    elementos correspondentes de A e B. Imprima o vetor C gerado.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace SomaVetores
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0;

            Console.Write("Quantos valores vai ter cada vetor? ");
            N = int.Parse(Console.ReadLine());

            int[] vetorA = new int[N];
            int[] vetorB = new int[N];
            int[] vetorC = new int[N];

            Console.WriteLine("\nDigite os valores do vetor A: ");
            for (int i = 0; i < N; i++)
            {
                vetorA[i] = int.Parse(Console.ReadLine());
            }

            Console.WriteLine("\nDigite os valores do vetor B: ");
            for (int i = 0; i < N; i++)
            {
                vetorB[i] = int.Parse(Console.ReadLine());
            }

            for (int i = 0; i < N; i++)
            {
                vetorC[i] = vetorA[i] + vetorB[i];
            }

            Console.WriteLine();
            Console.WriteLine("Vetor resultante: ");
            for (int i = 0; i < N; i++)
            {
                Console.WriteLine(vetorC[i]);
            }

        }
    }
}