"""
    Fazer um programa para ler três números inteiros. Em seguida,
    mostrar qual o menor dentre os três números lidos. Em caso de
    empate, mostrar apenas uma vez.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

valor1: int
valor2: int
valor3: int
menor: float

valor1 = 0
valor2 = 0
valor3 = 0
menor = 0.0

valor1 = int(input("Primeiro valor: "))
valor2 = int(input("Segundo valor: "))
valor3 = int(input("Terceiro valor: "))

if valor1 < valor2 and valor1 < valor3:
    menor = valor1
elif valor2 < valor3:
    menor = valor2
else:
    menor = valor3

print(f"\nMenor: {menor}")
