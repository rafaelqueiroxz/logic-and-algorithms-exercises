using System;
using System.Globalization;

/*
    Fazer um programa para ler um vetor de N números inteiros. Em seguida, 
    mostrar na tela a média aritmética somente dos números pares lidos, com 
    uma casa decimal. Se nenhum número par for digitado, mostrar a mensagem 
    "NENHUM NUMERO PAR"  

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace MediaPares
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, contPares = 0, somaPares = 0;
            double mediaPares = 0.0;

            Console.Write("Quantos elementos vai ter no vetor? ");
            N = int.Parse(Console.ReadLine());

            int[] vetor = new int[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = int.Parse(Console.ReadLine());
            }

            for (int i = 0; i < N; i++)
            {
                if (vetor[i] %  2 == 0)
                {
                    somaPares += vetor[i];
                    contPares++;
                }
            }

            if (contPares == 0)
            {
                Console.WriteLine("\nNenhum numero par!");

            } else
            {
                mediaPares = (double)somaPares / contPares;
                Console.WriteLine("\nMedia dos pares: " + mediaPares.ToString("F1", CI));
            }

        }
    }
}