using System;

/*
    Leia um valor inteiro N. Este valor será a quantidade de números inteiros 
    que serão lidos em seguida. Para cada valor lido, mostre uma mensagem dizendo 
    se este valor lido é PAR ou IMPAR, e também se é POSITIVO ou NEGATIVO. No caso 
    do valor ser igual a zero (0), seu programa deverá imprimir apenas NULO.

    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace ParImpar
{
    class Program
    {
        static void Main(string[] args)
        {
            int N, numero;

            Console.Write("Quantos numeros voce vai digitar? ");
            N = int.Parse(Console.ReadLine());

            for (int i = 1; i <= N; i++)
            {   
                Console.Write("Digite um numero: ");
                numero = int.Parse(Console.ReadLine());

                if (numero == 0)
                {
                    Console.WriteLine("Nulo");
                } else
                {
                    if (numero % 2 == 0)
                    {
                        Console.Write("Par ");

                    } else
                    {
                        Console.Write("Impar ");

                    }

                    if (numero > 0)
                    {
                        Console.WriteLine("Poitivo");

                    } else
                    {
                        Console.WriteLine("Negativo");
                    }
                }

                Console.WriteLine();
            }
        }
    }
}