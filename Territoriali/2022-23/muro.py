#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('bb.txt')
sys.stdout = open('output.txt', 'w')


def solve():
    input() # prima riga vuota

    N, Q = map(int, input().split())
    L = list(map(int, input().split()))

    sol=0
    for i in range(Q):
        sol=min(sol+1,N-L[i]+1)
    print(f"Case #{t}: {sol}")


T = int(input().strip())

for t in range(1, T + 1):
    solve()