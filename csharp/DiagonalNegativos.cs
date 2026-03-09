using System;

/*
    Fazer um programa para ler um número inteiro N (máximo = 10) e uma matriz 
    quadrada de ordem N contendo números inteiros. Em seguida, mostrar a diagonal 
    principal e a quantidade de valores negativos da matriz.   

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace DiagonalNegativos
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0, contNegativos = 0;

            Console.Write("Qual a ordem da matriz? ");
            N = int.Parse(Console.ReadLine());

            int[,] matriz = new int[N,N];

            Console.WriteLine();
            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    Console.Write("Elemento [" + i + "," + j + "]: ");
                    matriz[i, j] = int.Parse(Console.ReadLine());
                }
            }

            Console.WriteLine("\nDiagonal Principal: ");
            for (int i = 0; i < N; i++)
            {
                Console.Write(matriz[i,i] + " ");
            }

            for (int i = 0; i < N; i++)
            {
                for (int j = 0; j < N; j++)
                {
                    if (matriz[i, j] < 0)
                    {
                        contNegativos++;
                    }
                }
            }

            Console.WriteLine();
            Console.WriteLine("\nQuantidade de negativos: " + contNegativos);

        }
    }
}