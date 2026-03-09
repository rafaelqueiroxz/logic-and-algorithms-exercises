"""
    Fazer um programa para ler nome, idade e altura de N pessoas,
    conforme exemplo. Depois, mostrar na tela a altura média das
    pessoas, e mostrar também a porcentagem de pessoas com menos
    de 16 anos, bem como os nomes dessas pessoas caso houver.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
somaAlturas: float
mediaAlturas: float
contMenor16: int
porcentagemMenor16: float

N = 0
somaAlturas = 0.0
mediaAlturas = 0.0
contMenor16 = 0

N = int(input("Quantas pessoas serao digitadas? "))

nomes: [str] = [0 for x in range(N)]
idades: [int] = [0 for x in range(N)]
alturas: [float] = [0 for x in range(N)]

for i in range(0, N):
    print(f"\nDados da {i+1}a pessoa: ")
    nomes[i] = str(input("Nome: "))
    idades[i] = int(input("Idade: "))
    alturas[i] = float(input("Altura: "))

    somaAlturas = somaAlturas + alturas[i]

    if idades[i] < 16:
        contMenor16 = contMenor16 + 1

mediaAlturas = somaAlturas / N
porcentagemMenor16 = contMenor16 / N * 100

print(f"\nAltura media: {mediaAlturas:.2f}")
print(f"Pessoas com menos de 16 anos: {porcentagemMenor16:.1f}%")
for i in range(0, N):
    if idades[i] < 16:
        print(nomes[i])