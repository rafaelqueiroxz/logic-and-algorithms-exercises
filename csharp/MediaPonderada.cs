using System;
using System.Globalization;

/*
    Leia um valor inteiro N, que representa o número de casos de teste que 
    vem a seguir. Cada caso de teste consiste de 3 valores reais, para os 
    quais você deverá calcular e mostrar a média ponderada, sendo que o 
    primeiro valor tem peso 2, o segundo valor tem peso 3 e o terceiro 
    valor tem peso 5. Vale lembrar que a média ponderada é a soma de 
    todos os valores multiplicados pelo seu respectivo peso, dividida
    pela soma dos pesos. 

    Author: Rafael A. Queiroz
    Date: 27/Feb/2026
*/

namespace MediaPonderada
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N;
            double valor1, valor2, valor3, media;

            Console.Write("Quantos casos você vai digitar? ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {
                Console.WriteLine("\nDigite tres numeros: ");
                valor1 = double.Parse(Console.ReadLine(), CI);
                valor2 = double.Parse(Console.ReadLine(), CI);
                valor3 = double.Parse(Console.ReadLine(), CI);

                media = (valor1 * 2 + valor2 * 3 + valor3 * 5) / 10;

                Console.WriteLine("\nMedia: " + media.ToString("F1", CI));
            }

        }
    }
}