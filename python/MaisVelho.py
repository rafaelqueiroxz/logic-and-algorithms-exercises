"""
    Fazer um programa para ler um conjunto de nomes de pessoas e suas respectivas
    idades. Os nomes devem ser armazenados em um vetor, e as idades em um outro
    vetor. Depois, mostrar na tela o nome da pessoa mais velha.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
posicaoMaisVelho: int

N = 0
posicaoMaisVelho = 0

N = int(input("Quantas pessoas voce vai digitar? "))

nomes: [str] = [0 for x in range(N)]
idades: [int] = [0 for x in range(N)]

for i in range(0, N):
    print(f"\nDados da {i+1}a pessoa:")
    nomes[i] = str(input("Nome: "))
    idades[i] = int(input("Idade: "))

for i in range(1, N):
    if idades[posicaoMaisVelho] < idades[i]:
        posicaoMaisVelho = i


print(f"\nPessoa mais velha: {nomes[posicaoMaisVelho]}")

