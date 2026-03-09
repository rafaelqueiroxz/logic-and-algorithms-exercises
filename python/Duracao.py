"""
    Fazer um programa para ler uma duração de tempo em segundos, daí
    imprimir na tela esta duração no formato horas:minutos:segundos.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

duracao: int
segundos: int
minutos: int
horas: int

duracao = 0
segundos = 0
minutos = 0
horas = 0

duracao = int(input("Digite a duracao em segundos: "))

horas = duracao // 3600
minutos = duracao // 60 % 60
segundos = duracao % 60

print(f"{horas}:{minutos}:{segundos}")