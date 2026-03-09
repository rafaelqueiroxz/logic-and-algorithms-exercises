using System;
using System.Globalization;

/*
    Escreva um algoritmo que leia dois números e imprima o resultado 
    da divisão do primeiro pelo segundo. Caso não for possível, mostre 
    a mensagem “DIVISAO IMPOSSIVEL”.

    Author: Rafael A. Queiroz
    Date: 27/Feb/2026
*/

namespace Divisao
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0;
            double numerador = 0.0, denominador = 0.0, resultado = 0.0;

            Console.Write("Quantos casos voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {
                Console.Write("\nEntre com o numerador: ");
                numerador = double.Parse(Console.ReadLine());
                Console.Write("Entre com o denominador: ");
                denominador = double.Parse(Console.ReadLine());

                if (denominador == 0.0)
                {
                    Console.WriteLine("Divisao Impossivel!");
                } else
                {
                    resultado = numerador / denominador;
                    Console.WriteLine("Divisao: " + resultado.ToString("F2", CI));
                }
            }

        }
    }
}