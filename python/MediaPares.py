"""
    Fazer um programa para ler um vetor de N números inteiros. Em seguida,
    mostrar na tela a média aritmética somente dos números pares lidos, com
    uma casa decimal. Se nenhum número par for digitado, mostrar a mensagem
    "NENHUM NUMERO PAR"

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
somaPares: int
contPares: int
mediaPares: float

N = 0
somaPares = 0
contPares = 0
mediaPares = 0

N = int(input("Quantos elemento vai ter o vetor: "))

vetor: [int] = [0 for x in range(N)]

for i in range(0, N):
    vetor[i] = int(input("Digite um numero: "))

    if vetor[i] % 2 == 0:
        somaPares = somaPares + vetor[i]
        contPares = contPares + 1

if contPares == 0:
    print("\nNenhum Par!")

else:
    mediaPares = somaPares / contPares
    print(f"\nMedia dos pares: {mediaPares:.1f}")
