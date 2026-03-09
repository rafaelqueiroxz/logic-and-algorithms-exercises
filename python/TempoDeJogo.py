"""
    Leia a hora inicial e a hora final de um jogo. A seguir calcule
    a duração do jogo, sabendo que o mesmo pode começar em um dia e
    terminar em outro, tendo uma duração mínima de 1 hora e máxima
    de 24 horas.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

horaInicial: int
horaFinal: int
tempoDeJogo: int

horaInicial = 0
horaFinal = 0
tempoDeJogo = 0

horaInicial = int(input("Hora Inicial: "))
horaFinal = int(input("Hora Final: "))

if horaInicial == horaFinal:
    tempoDeJogo = 24

elif horaInicial < horaFinal:
    tempoDeJogo = horaFinal - horaInicial

else:
    tempoDeJogo = (24 - horaInicial) + horaFinal

print(f"\nO jogo durou {tempoDeJogo} hora(s)")


