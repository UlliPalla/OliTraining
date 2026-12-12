#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


def routa(lst,N):
    t=lst[0]
    for i in range(N-1):
        lst[i]=lst[i+1]
    lst[-1]=t
    return lst 

def summize(lst,G):
    s=0
    for i in range(len(lst)):
        s+=G[i]*lst[i]
    return s


def solve(t):
    input() # prima riga vuota

    N = int(input().strip())

    V = list(map(int, input().strip().split()))
    G = list(map(int, input().strip().split()))
    assert len(V) == len(G) == N

    # aggiungi codice...
    min_=float('inf')
    for i in range(N+1):
        p=summize(routa(V,N),G)
        if p<min_:
            min_=p


    print(f"Case #{t}: {min_}")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()