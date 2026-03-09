using System;

/*
    Escreva um programa para ler as coordenadas (X,Y) de uma quantidade 
    indeterminada de pontos no sistema cartesiano. Para cada ponto escrever 
    o quadrante a que ele pertence (Q1, Q2, Q3 ou Q4). O algoritmo será encerrado 
    quando pelo menos uma de duas coordenadas for NULA (nesta situação sem
    escrever mensagem alguma).  

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Quadrante
{
    class Program
    {
        static void Main(string[] args)
        {
            int X, Y;

            Console.WriteLine("Digite os valores das coordenadas X e Y: ");
            X = int.Parse(Console.ReadLine());
            Y = int.Parse(Console.ReadLine());

            while (X != 0 && Y != 0)
            {
                Console.Write("Quadrante ");
                if (X > 0 && Y > 0)
                {
                    Console.WriteLine("Q1");
                    Console.WriteLine();

                } else if (X < 0 && Y > 0)
                {
                    Console.WriteLine("Q2");
                    Console.WriteLine();

                } else if (X < 0 && Y < 0)
                {
                    Console.WriteLine("Q3");
                    Console.WriteLine();

                } else if (X > 0 && Y < 0)
                {
                    Console.WriteLine("Q4");
                    Console.WriteLine();
                }

                Console.WriteLine("Digite os valores das coordenadas X e Y: ");
                X = int.Parse(Console.ReadLine());
                Y = int.Parse(Console.ReadLine());

            }

        }
    }
}