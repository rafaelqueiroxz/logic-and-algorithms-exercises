using System;
using System.Globalization;

/*
    Fazer um programa para ler a quantidade de glicose
    no sangue de uma pessoa e depois mostrar na tela a
    classificação desta glicose de acordo com a tabela de
    referência ao lado. 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Glicose
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double glicose;

            Console.Write("Digite a medida da glicose: ");
            glicose = double.Parse(Console.ReadLine(), CI);

            Console.WriteLine();
            Console.Write("Classificacao: ");
            if (glicose <= 100)
            {
                Console.WriteLine("Normal");
            } else if (glicose <= 140)
            {
                Console.WriteLine("Elevada");
            } else
            {
                Console.WriteLine("Diabetes");
            }
        }
    }
}