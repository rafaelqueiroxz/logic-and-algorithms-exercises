"""
    Fazer um programa para ler o nome e idade de duas pessoas.
    Ao final mostrar uma mensagem com os nomes e a idade média
    entre essas pessoas, com uma casa decimal, conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

nome1: str
idade1: int
nome2: str
idade2: int
mediaIdades: float

nome1 = " "
idade1 = 0
nome2 = " "
idade2 = 0
mediaIdades = 0.0

print("Dados da primeira pessoa:")
nome1 = str(input("Nome: "))
idade1 = int(input("Idade: "))

print("\nDados da segunda pessoa:")
nome2 = str(input("Nome: "))
idade2 = int(input("Idade: "))

mediaIdades = (idade1 + idade2) / 2

print(f"\nA idade media de {nome1} e {nome2} eh de {mediaIdades:.1f} anos")

