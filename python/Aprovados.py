"""
    Fazer um programa para ler um conjunto de N nomes de alunos, bem como as
    notas que eles tiraram no 1º e 2º semestres. Cada uma dessas informações
    deve ser armazenada em um vetor. Depois, imprimir os nomes dos alunos
    aprovados, considerando aprovados aqueles cuja média das notas seja
    maior ou igual a 6.0 (seis).

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int

N = 0

N = int(input("Quantos alunos serao digitados? "))

nomes: [str] = [0 for x in range(N)]
nota1: [float] = [0 for x in range(N)]
nota2: [float] = [0 for x in range(N)]

for i in range(0, N):
    print(f"\nDigite nome, primeira e segunda nota do {i+1}o alunos:")
    nomes[i] = str(input())
    nota1[i] = float(input())
    nota2[i] = float(input())

print("\nAlunos aprovados:")
for i in range(0, N):
    if (nota1[i] + nota2[i]) / 2 >= 6.0:
        print(nomes[i])