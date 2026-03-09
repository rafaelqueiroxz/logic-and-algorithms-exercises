"""
    Fazer um programa para ler um número inteiro N e depois um vetor
    de N números reais. Em seguida, mostrar na tela a média aritmética
    de todos elementos com três casas decimais. Depois mostrar todos
    os elementos do vetor que estejam abaixo da média, com uma casa
    decimal cada.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
somaVetor: float
media: float


N = 0
somaVetor = 0.0
media = 0.0

N = int(input("Quantos elementos vai ter o vetor? "))

vetor: [float] = [0 for x in range(N)]

for i in range(0, N):
    vetor[i] = float(input("Digite um numero: "))
    somaVetor = somaVetor + vetor[i]

media = somaVetor / N

print(f"\nMedia do vetor: {media:.3f}")
print(f"Elementos abaixo da media: ")
for i in range(0, N):
    if vetor[i] < media:
        print(vetor[i])