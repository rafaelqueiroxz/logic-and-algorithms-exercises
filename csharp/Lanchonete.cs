using System;
using System.Globalization;

/*
    Uma lanchonete possui vários produtos. Cada produto possui um código
    e um preço. Você deve fazer um programa para ler o código e a
    quantidade comprada de um produto (suponha um código válido), e daí
    informar qual o valor a ser pago, com duas casas decimais, conforme
    tabela de produtos ao lado. 
 
    Author: Rafael A. Queiroz
    Date: 25/Feb/2026
*/

namespace Lanchonete
{
    class Program
    {
        static void Main(string[] args)
        {
            CultureInfo CI = CultureInfo.InvariantCulture;

            int codigoProduto, quantidadeComprada;
            double valorProduto = 0, totalAPagar;

            Console.Write("Codigo do produto comprado: ");
            codigoProduto = int.Parse(Console.ReadLine());
            Console.Write("Quantidade comprada: ");
            quantidadeComprada = int.Parse(Console.ReadLine());

            switch(codigoProduto)
            {
                case 1:
                    valorProduto = 5;
                    break;
                case 2:
                    valorProduto = 3.5;
                    break;
                case 3:
                    valorProduto = 4.8;
                    break;
                case 4:
                    valorProduto = 8.9;
                    break;
                case 5:
                    valorProduto = 7.32;
                    break;
                default:
                    break;
            }

            totalAPagar = valorProduto * quantidadeComprada;

            Console.WriteLine();
            Console.WriteLine("Valor a pagar: " + totalAPagar.ToString("F2", CI));

        }
    }
}   