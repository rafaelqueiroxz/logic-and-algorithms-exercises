"""
    Fazer um programa para ler um número natural N (valor máximo: 15), e
    depois calcular e mostrar o fatorial de N.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
fatorial: int

N = 0
fatorial = 1

N = int(input("Digite o valor de N: "))

for i in range(1, N+1):
    fatorial = fatorial * i

print(f"Fatorial: {fatorial}")