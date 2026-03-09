using System;
using System.Globalization;

// Fazer um programa para ler as medidas da base e altura de um retângulo.
// Em seguida, mostrar o valor da área, perímetro e diagonal deste retângulo,
// com quatro casas decimais, conforme exemplos. 

// Author: Rafael A. Queiroz
// Date: 23/Feb/2026

namespace Retangulo
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double @base = 0.0, altura = 0.0, area = 0.0, perimetro = 0.0, diagonal = 0.0;

            Console.Write("Base do retangulo: ");
            @base = double.Parse(Console.ReadLine(), CI);
            Console.Write("Altura do retangulo: ");
            altura = double.Parse(Console.ReadLine(), CI);

            area = @base * altura;
            perimetro = 2 * (altura + @base);
            diagonal = Math.Sqrt(Math.Pow(@base, 2) + Math.Pow(altura, 2));

            Console.WriteLine();
            Console.WriteLine("Area: " + area.ToString("F4", CI));
            Console.WriteLine("Perimetro: " + perimetro.ToString("F4", CI));
            Console.WriteLine("Diagonal: " + diagonal.ToString("F4", CI));

        }
    }
}