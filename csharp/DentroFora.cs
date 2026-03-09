using System;

/*
    Leia um valor inteiro N. Este valor será a quantidade de valores inteiros X 
    que serão lidos em seguida. Mostre quantos destes valores X estão dentro do 
    intervalo [10,20] e quantos estão fora do intervalo, conforme exemplo 

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace DentroFora
{
    class Program
    {
        static void Main(string[] args)
        {
            int N, numero, contDentro = 0, contFora = 0;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {
                Console.Write("Digite um numero: ");
                numero = int.Parse(Console.ReadLine());

                if (numero < 10 || numero > 20)
                {
                    contFora++;

                } else
                {
                    contDentro++;
                }
            }

            Console.WriteLine();
            Console.WriteLine("Dentro: " + contDentro);
            Console.WriteLine("Fora: " + contFora);
        }
    }
}