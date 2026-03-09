using System;
using System.Globalization;

/*
    Um comerciante deseja fazer o levantamento do lucro das mercadorias que ele 
    comercializa. Para isto, mandou digitar um conjunto de N mercadorias, cada 
    uma contendo nome, preço de compra e preço de venda das mesmas. Fazer um 
    programa que leia tais dados e determine e escreva quantas mercadorias
    proporcionaram:   

    - lucro < 10%
    - 10% ≤ lucro ≤ 20%
    - lucro > 20% 

    Determine e escreva também o valor total de compra e de venda de todas as 
    mercadorias, assim como o lucro total.

    Author: Rafael A. Queiroz
    Date: 02/Mar/2026
*/

namespace Comerciante
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int N = 0, lucroMenor10 = 0, lucroEntre10E20 = 0, lucroMaior20 = 0;
            double totalCompra = 0.0, totalVenda = 0.0, lucro = 0.0;

            Console.Write("Serao digitados dados de quantos produtos? ");
            N = int.Parse(Console.ReadLine());

            string[] nomesProdutos = new string[N];
            double[] precoDeCompra = new double[N];
            double[] precoDeVenda = new double[N];
            double[] porcentagemLucro = new double[N];

            for (int i = 0; i < N; i++)
            {
                Console.WriteLine("\nProduto " + (i + 1) + ": ");
                Console.Write("Nome: ");
                nomesProdutos[i] = Console.ReadLine();
                Console.Write("Preco de compra: ");
                precoDeCompra[i] = double.Parse(Console.ReadLine(), CI);
                Console.Write("Preco de venda: ");
                precoDeVenda[i] = double.Parse(Console.ReadLine(), CI);
            }

            for (int i = 0; i < N; i++)
            {
                porcentagemLucro[i] = ((precoDeVenda[i] - precoDeCompra[i]) / precoDeCompra[i]) * 100;
            }

            for (int i = 0; i < N; i++)
            {
                if (porcentagemLucro[i] < 10)
                {
                    lucroMenor10++;

                } else if (porcentagemLucro[i] >= 10 && porcentagemLucro[i] <= 20)
                {
                    lucroEntre10E20++;

                }
                else
                {
                    lucroMaior20++;
                }
            }

            for (int i = 0; i < N; i++)
            {
                totalCompra += precoDeCompra[i];
                totalVenda += precoDeVenda[i];
            }
            lucro = totalVenda - totalCompra;

            Console.WriteLine("\nRelatorio: ");
            Console.WriteLine("Lucro abaixo de 10% : " + lucroMenor10);
            Console.WriteLine("Lucro entre 10 e 20% : " + lucroEntre10E20);
            Console.WriteLine("Lucro maior que 20% : " + lucroMaior20);
            Console.WriteLine("Valor total de compra: R$ " + totalCompra.ToString("F2", CI));
            Console.WriteLine("Valor total de venda: R$ " + totalVenda.ToString("F2", CI));
            Console.WriteLine("Lucro: R$ " + lucro.ToString("F2", CI));

        }
    }
}