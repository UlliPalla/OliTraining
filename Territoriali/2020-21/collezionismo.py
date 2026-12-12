#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve(t):
    input()

    N, K = map(int, input().strip().split())

    C = list(map(int, input().strip().split()))

    C.sort()
    D=[]
    for i in range(N-1):
        D.append(C[i]-C[i+1])

    D.sort()

    minus=sum(D[:K-1])
    
    
    risposta = C[-1]-C[0]+minus

    print(f"Case #{t}: {risposta}")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()