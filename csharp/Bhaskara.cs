using System;
using System.Globalization;

/*
    Fazer um programa para ler os três coeficientes de uma equação do segundo grau. 
    Usando a fórmula de Baskara, calcular e mostrar os valores das raízes x1 e x2 da 
    equação com quatro casas decimais, conforme exemplo. Se a equação não possuir raízes 
    reais, mostrar uma mensagem.

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Bhaskara
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double A, B, C, delta, X1, X2;

            Console.Write("Coeficiente A: ");
            A = double.Parse(Console.ReadLine(), CI);
            Console.Write("Coeficiente B: ");
            B = double.Parse(Console.ReadLine(), CI);
            Console.Write("Coeficiente C: ");
            C = double.Parse(Console.ReadLine(), CI);

            delta = Math.Pow(B, 2) - 4 * A * C;

            if (delta < 0 || A == 0)
            {
                Console.WriteLine();
                Console.WriteLine("Esta equacao nao possui raizes reais!");
            }
            else
            {
                X1 = (-B + Math.Sqrt(delta)) / (2 * A);
                X2 = (-B - Math.Sqrt(delta)) / (2 * A);

                Console.WriteLine();
                Console.WriteLine("X1: " + X1.ToString("F4", CI));
                Console.WriteLine("X2: " + X2.ToString("F4", CI));
            }

        }
    }
}