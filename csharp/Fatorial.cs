using System;

/*
    Fazer um programa para ler um número natural N (valor máximo: 15), e 
    depois calcular e mostrar o fatorial de N. 

    Author: Rafael A. Queiroz
    Date: 27/Feb/2026
*/

namespace Fatorial
{
    class Program
    {
        static void Main(string[] args)
        {
            int N = 0, fatorial = 1;

            Console.Write("Digite o valor de N: ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {
                fatorial = fatorial * i;
            }

            Console.WriteLine("Fatorial: " + fatorial);

        }
    }
}