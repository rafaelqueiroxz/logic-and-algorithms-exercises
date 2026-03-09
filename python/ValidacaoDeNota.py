"""
    Faça um programa que leia as notas referentes às duas avaliações de
    um aluno. Calcule e imprima a média semestral. Faça com que o algoritmo
    só aceite notas válidas (uma nota válida deve pertencer ao intervalo [0,10]).
    Cada nota deve ser validada separadamente.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

primeiraNota: float
segundaNota: float
media: float

primeiraNota = 0.0
segundaNota = 0.0
media = 0.0

primeiraNota = float(input("Digite a primeira nota: "))
while primeiraNota < 0 or primeiraNota > 10:
    primeiraNota = float(input("Valor invalido! Tente novamente: "))

segundaNota = float(input("Digite a segunda nota: "))
while segundaNota < 0 or segundaNota > 10:
    segundaNota = float(input("Valor invalido! Tente novamente: "))

media = (primeiraNota + segundaNota) / 2

print(f"\nMedia: {media:.2f}")



