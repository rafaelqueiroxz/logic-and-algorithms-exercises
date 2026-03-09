using System;
using System.Globalization;

/*
    Faça um programa que leia N números reais e armazene-os em um vetor. Em seguida:
    - Imprimir todos os elementos do vetor
    - Mostrar na tela a soma e a média dos elementos do vetor  

    Author: Rafael A. Queiroz
    Date: 01/Mar/2026
*/

namespace Negativos
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0;
            double mediaVetor = 0.0, somaVetor = 0.0;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            double[] vetor = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = double.Parse(Console.ReadLine(), CI);
            }

            for (int i = 0; i < N; i++)
            {
                somaVetor += vetor[i];
            }

            mediaVetor = somaVetor / N;

            Console.Write("\nValores: ");
            for (int i = 0; i < N; i++)
            {
                Console.Write(vetor[i].ToString("F1", CI) + " ");
            }
            Console.WriteLine();
            Console.WriteLine("Soma: " + somaVetor.ToString("F2", CI));
            Console.WriteLine("Media: " + mediaVetor.ToString("F2", CI));

        }
    }
}