"""
    Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de
    N pessoas. Fazer um programa que calcule e escreva a maior e a menor
    altura do grupo, a média de altura das mulheres, e o número
    de homens.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
qtdeMulheres: int
somaAlturaMulheres: float
mediaAlturaMulheres: float
qtdeHomens: int
posicaoMenorAltura: int
posicaoMaiorAltura: int

N = 0
qtdeMulheres = 0
somaAlturaMulheres = 0.0
mediaAlturaMulheres = 0.0
qtdeHomens = 0
posicaoMenorAltura = 0
posicaoMaiorAltura = 0

N = int(input("Quantas pessoas serao digitadas? "))

alturas: [float] = [0 for x in range(N)]
generos: [str] = [0 for x in range(N)]

for i in range(0, N):
    alturas[i] = float(input(f"Altura da {i+1}a pessoa: "))
    generos[i] = str(input(f"Genero da {i+1}a pessoa: "))

    if generos[i] == "M":
        qtdeHomens += 1
    elif generos[i] == "F":
        qtdeMulheres += 1
        somaAlturaMulheres += alturas[i]

for i in range(1, N):
    if alturas[posicaoMenorAltura] > alturas[i]:
        posicaoMenorAltura = i

for i in range(1, N):
    if alturas[posicaoMaiorAltura] < alturas[i]:
        posicaoMaiorAltura = i

mediaAlturaMulheres = somaAlturaMulheres / qtdeMulheres

print(f"\nMenor altura: {alturas[posicaoMenorAltura]}")
print(f"Maior altura: {alturas[posicaoMaiorAltura]}")
print(f"Media da altura das mulheres: {mediaAlturaMulheres:.2f}")
print(f"Quantidade de homens: {qtdeHomens}")