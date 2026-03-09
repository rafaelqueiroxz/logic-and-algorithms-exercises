"""
    Leia um valor inteiro N. Este valor será a quantidade de valores
    inteiros X que serão lidos em seguida. Mostre quantos destes valores
    X estão dentro do intervalo [10,20] e quantos estão fora do intervalo,
    conforme exemplo

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
X: int
contDentro: int
contFora: int

N = 0
X = 0
contDentro = 0
contFora = 0

N = int(input("Quantos numeros voce vai digitar? "))

for i in range(0, N):
    X = int(input("Digite um numero: "))

    if X >= 10 and X <= 20:
        contDentro += 1

    else:
        contFora += 1

print(f"\n{contDentro} Dentro")
print(f"{contFora} Fora")

