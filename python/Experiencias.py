"""
    Maria acabou de iniciar seu curso de graduação na faculdade de medicina e
    precisa de sua ajuda para organizar os experimentos de um laboratório o qual
    ela é responsável. Ela quer saber no final do ano, quantas cobaias foram
    utilizadas no laboratório e o percentual de cada tipo de cobaia utilizada.
    Este laboratório em especial utiliza três tipos de cobaias: sapos, ratos e
    coelhos. Para obter estas informações, ela sabe exatamente o número de
    experimentos que foram realizados, o tipo de cobaia utilizada e a quantidade
    de cobaias utilizadas em cada experimento. Faça um programa que leia um valor
    inteiro N que indica os vários casos de teste que vem a seguir. Cada caso de
    teste contém um inteiro que representa a quantidade de cobaias utilizadas e uma
    letra ('C', 'R' ou 'S'), indicando o tipo de cobaia (R:Rato S:Sapo C:Coelho).
    Apresente o total de cobaias utilizadas, o total de cada tipo de
    cobaia utilizada e o percentual de cada uma em relação ao total de cobaias
    utilizadas, sendo que o percentual deve ser apresentado com dois dígitos após o ponto.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
quantidadeDeCobaias: int
tipoDeCobaia: str
totalCobaias: int
totalCoelhos: int
totalRatos: int
totalSapos: int
percentualCoelhos: float
percentualRatos: float
percentualSapos: float

N = 0
quantidadeDeCobaias = 0
tipoDeCobaia = " "
totalCobaias = 0
totalCoelhos = 0
totalRatos = 0
totalSapos = 0
percentualCoelhos = 0.0
percentualRatos = 0.0
percentualSapos = 0.0

N = int(input("Quantos casos de teste serao digitados? "))

for i in range(0, N):
    quantidadeDeCobaias = int(input("Quantidade de Cobaias: "))
    tipoDeCobaia = str(input("Tipo de Cobaia: "))

    totalCobaias = totalCobaias + quantidadeDeCobaias

    if tipoDeCobaia == "C":
        totalCoelhos = totalCoelhos + quantidadeDeCobaias

    elif tipoDeCobaia == "R":
        totalRatos = totalRatos + quantidadeDeCobaias

    elif tipoDeCobaia == "S":
        totalSapos = totalSapos + quantidadeDeCobaias


percentualCoelhos = (totalCoelhos / totalCobaias) * 100
percentualRatos = (totalRatos / totalCobaias) * 100
percentualSapos = (totalSapos / totalCobaias) * 100

print("\nRelatorio final: ")
print(f"Total: {totalCobaias} Cobaias")
print(f"Total de coelhos: {totalCoelhos}")
print(f"Total de ratos: {totalRatos}")
print(f"Total de sapos: {totalSapos}")
print(f"Percentual de coelhos: {percentualCoelhos:.2f}%")
print(f"Percentual de ratos: {percentualRatos:.2f}%")
print(f"Percentual de sapos: {percentualSapos:.2f}%")

