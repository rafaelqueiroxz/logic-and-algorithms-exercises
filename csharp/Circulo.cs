using System;
using System.Globalization;

/*
    Fazer um programa para ler o valor "r" do raio de um círculo, e depois mostrar o 
    valor da área do círculo com três casas decimais. Você pode usar o valor de 𝜋 fornecido 
    pela biblioteca da sua linguagem de programação, ou então, se preferir, use
    diretamente o valor 3.14159.
    
    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Circulo
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double raio, area;

            Console.Write("Digite o valor do raio do circulo: ");
            raio = double.Parse(Console.ReadLine(), CI);

            area = Math.PI * Math.Pow(raio, 2);

            Console.WriteLine();
            Console.WriteLine("Area do circulo: " + area.ToString("F3", CI));
        }
    }
}