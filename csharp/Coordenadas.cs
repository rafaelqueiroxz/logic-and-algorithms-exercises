using System;
using System.Globalization;

/*
    Leia os valores das coordenadas X e Y de um ponto no plano
    cartesiano. A seguir, determine qual o quadrante ao qual pertence o
    ponto (Q1, Q2, Q3 ou Q4). Se o ponto estiver na origem, escreva a
    mensagem “Origem”. Se o ponto estiver sobre um dos eixos escreva
    “Eixo X” ou “Eixo Y”, conforme for a situação. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Coordenadas
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double X, Y;

            Console.Write("Valor de X: ");
            X = double.Parse(Console.ReadLine(), CI);
            Console.Write("Valor de Y: ");
            Y = double.Parse(Console.ReadLine(), CI);

            if (X == 0 && Y == 0)
            {
                Console.WriteLine();
                Console.WriteLine("Origem");

            } else if (Y == 0 &&  X != 0)
            {
                Console.WriteLine();
                Console.WriteLine("Eixo X");

            } else if (X == 0 && Y != 0)
            {
                Console.WriteLine();
                Console.WriteLine("Eixo Y");

            } else if (X > 0 && Y > 0)
            {
                Console.WriteLine();
                Console.WriteLine("Q1");

            } else if (X < 0 && Y > 0)
            {
                Console.WriteLine();
                Console.WriteLine("Q2");

            } else if (X < 0 && Y < 0)
            {
                Console.WriteLine();
                Console.WriteLine("Q3");

            } else if (X > 0 && Y < 0)
            {
                Console.WriteLine();
                Console.WriteLine("Q4");

            }

        }
    }
}