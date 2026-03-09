using System;
using System.Globalization;

/*
    Leia uma quantidade indeterminada de duplas de valores inteiros X e Y. 
    Escreva para cada X e Y uma mensagem que indique se estes valores foram 
    digitados em ordem crescente ou decrescente. O programa deve finalizar 
    quando forem digitados dois valores iguais. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Crescente
{
    class Program
    {
        static void Main(string[] args)
        {
            int X = 0, Y = 0;

            Console.WriteLine("Digite dois numeros: ");
            X = int.Parse(Console.ReadLine());
            Y = int.Parse(Console.ReadLine());

            while (X != Y)
            {
                if (X < Y)
                {
                    Console.WriteLine("Crescente!");
                    Console.WriteLine();

                } else
                {
                    Console.WriteLine("Decrescente!");
                    Console.WriteLine();
                }

                Console.WriteLine("Digite outros dois numeros: ");
                X = int.Parse(Console.ReadLine());
                Y = int.Parse(Console.ReadLine());

            }

        }
    }
}