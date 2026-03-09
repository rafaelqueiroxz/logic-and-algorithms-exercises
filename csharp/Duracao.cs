using System;

/*
    Fazer um programa para ler uma duração de tempo em segundos, daí imprimir na 
    tela esta duração no formato horas:minutos:segundos. 

    Author: Rafael A. Queiroz
    Date: 24/Feb/2026
*/

namespace Duracao
{
    class Program
    {
        static void Main(string[] args)
        {
            int duracao, segundos, minutos, horas;

            Console.Write("Digite a duracao em segundos: ");
            duracao = int.Parse(Console.ReadLine());

            segundos = duracao % 60;
            minutos = duracao / 60 % 60;
            horas = duracao / 3600;

            Console.WriteLine();
            Console.WriteLine(horas + ":" + minutos + ":" + segundos);
        }
    }
}