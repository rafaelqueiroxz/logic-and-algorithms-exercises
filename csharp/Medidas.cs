using System;
using System.Globalization;

/*
    Fazer um programa para ler três medidas A, B e C. Em seguida, calcular e mostrar 
    (imprimir os dados com quatro casas decimais):

    a) a área do quadrado que tem lado A
    b) a área do triângulo retângulo que base A e altura B
    c) a área do trapézio que tem bases A e B, e altura C 

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Medidas
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            double A, B, C, quadrado, triangulo, trapezio;

            Console.Write("Digite a medida de A: ");
            A = double.Parse(Console.ReadLine(), CI);
            Console.Write("Digite a medida de B: ");
            B = double.Parse(Console.ReadLine(), CI);
            Console.Write("Digite a medida C: ");
            C = double.Parse(Console.ReadLine(), CI);

            quadrado = Math.Pow(A, 2);
            triangulo = (A * B) / 2;
            trapezio = ((A + B) * C) / 2;

            Console.WriteLine();
            Console.WriteLine("Area do quadrado: " + quadrado.ToString("F4", CI));
            Console.WriteLine("Area do triangulo: " + triangulo.ToString("F4", CI));
            Console.WriteLine("Area do trapezio: " + trapezio.ToString("F4", CI));

        }
    }
}