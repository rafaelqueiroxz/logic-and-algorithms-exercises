using System;

/*
    Ler um inteiro N e uma matriz quadrada de ordem N (máximo = 10). 
    Mostrar qual o maior elemento de cada linha. Suponha não haver empates.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace CadaLinha
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0;

            Console.Write("Qual a ordem da matriz? ");
            N = int.Parse(Console.ReadLine());

            int[,] matriz = new int[N, N];
            int[] maiorCadaLinha = new int[N];

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matriz[i, j] = int.Parse(Console.ReadLine());

                }
            }

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    if (maiorCadaLinha[i] <  matriz[i, j])
                    {
                        maiorCadaLinha[i] = matriz[i, j];
                    }
                }
            }

            Console.WriteLine("\nMaior elemento de cada linha: ");
            for (int i = 0; i < N; i++)
            {
                Console.WriteLine(maiorCadaLinha[i]);
            }

        }
    }
}