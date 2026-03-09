using System;
using System.Globalization;

/*
    Faça um programa que leia N números reais e armazene-os em um vetor. 
    Em seguida, mostrar na tela o maior número do vetor (supor não haver 
    empates). Mostrar também a posição do maior elemento, considerando a 
    primeira posição como 0 (zero).  

    Author: Rafael A. Queiroz
    Date: 01/Mar/2026
*/

namespace MaiorPosicao
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, posicaoMaior = 0;
            double maiorValor;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            double[] vetor = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.Write("Digite um numero: ");
                vetor[i] = double.Parse(Console.ReadLine(), CI);
            }

            maiorValor = vetor[0];
            for (int i = 1; i < N; i++)
            {
                if (maiorValor < vetor[i])
                {
                    maiorValor = vetor[i];
                    posicaoMaior = i;
                }
            }

            Console.WriteLine("\nMaior valor: " + maiorValor.ToString("F1", CI));
            Console.WriteLine("Posicao do maior valor: " + posicaoMaior);

        }
    }
}