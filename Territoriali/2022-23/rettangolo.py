#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


def solve(t):
    input() # prima riga vuota

    x1, y1 = map(int, input().strip().split())
    x2, y2 = map(int, input().strip().split())
    x3, y3 = map(int, input().strip().split())

    # aggiungi codice...
    x4 = 42
    y4 = 42
    if x1==x2:
        xf=x3
    elif x1==x3:
        xf=x2
    elif x2==x3:
        xf=x1
    if y1==y2:
        yf=y3
    elif y1==y3:
        yf=y2
    elif y2==y3:
        yf=y1 
    print(f"Case #{t}: {xf} {yf}")


T = int(input().strip())

for t in range(1, T + 1):
    solve(t)

sys.stdout.close()
