using System;
using System.Globalization;

// Fazer um programa para ler as medidas da largura e comprimento de um terreno
// retangular com uma casa decimal, bem como o valor do metro quadrado do terreno
// com duas casas decimais. Em seguida, o programa deve mostrar o valor da área do
// terreno, bem como o valor do preço do terreno, ambos com duas casas decimais,
// conforme exemplo. 

// Author: Rafael A. Queiroz
// Date: 23/Feb/2026


namespace Terreno
{
    class Terreno
    {
        static void Main(string[] args)
        {   
            CultureInfo CI = CultureInfo.InvariantCulture;

            double largura, comprimento, valorM2, areaTerreno, precoTerreno;

            Console.Write("Digite a largura do terreno: ");
            largura = double.Parse(Console.ReadLine());
            Console.Write("Digite o comprimento do terreno: ");
            comprimento = double.Parse(Console.ReadLine());
            Console.Write("Digite o valor do metro quadrado: ");
            valorM2 = double.Parse(Console.ReadLine());

            areaTerreno = largura * comprimento;
            precoTerreno = areaTerreno * valorM2;

            Console.WriteLine();
            Console.WriteLine("Area do terreno: " + areaTerreno.ToString("F2", CI));
            Console.WriteLine("Preco do terreno: " + precoTerreno.ToString("F2", CI));
        }
    }
}