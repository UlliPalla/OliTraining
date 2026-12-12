#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('a.txt')
sys.stdout = open('output.txt', 'w')


def solve(t):
    input() # prima riga vuota

    N = int(input().strip())
    W = list(map(int, input().strip().split()))

    # aggiungi codice...
    K1, K2 = 42, 69
    L=[]
    for i in range(N):
        L.append([])

    idx=0
    for i in range(N):
        if W[i]==-1:
            idx+=1
        else:
            L[idx].append(W[i])
    L_l=[]
    for i in range(idx+1):
        L_l.append(sum(L[i])+len(L[i])-1)
    F=[]
    for i in range(idx):
        F.append(L_l[i]+L[i+1][0])
    
    print(f"Case #{t}: {max(L_l)} {min(F)}")


T = int(input().strip())

for t in range(1, T + 1):
    solve(t)
