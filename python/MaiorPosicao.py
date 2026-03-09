"""
    Faça um programa que leia N números reais e armazene-os em um vetor.
    Em seguida, mostrar na tela o maior número do vetor (supor não haver
    empates). Mostrar também a posição do maior elemento,
    considerando a primeira posição como 0 (zero).

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
maior: float
posicaoMaior: int

N = 0
maior = 0.0
posicaoMaior = 0

N = int(input("Quantos numeros voce vai digitar? "))

vetor: [float] = [0 for x in range(N)]

for i in range(0, N):
    vetor[i] = int(input("Digite um numero: "))


maior = vetor[0]
for i in range(1, N):
    if vetor[i] > maior:
        maior = vetor[i]
        posicaoMaior = i

print(f"\nMaior valor: {maior:.1f}")
print(f"Posicao maior: {posicaoMaior}")