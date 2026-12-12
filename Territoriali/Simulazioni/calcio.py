#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input_serio.txt')
sys.stdout = open('tt.txt', 'w')

def solve(t):
    input() # prima riga vuota
    
    N, M, K, A, B = map(int, input().strip().split())

    X, Y = map(list, zip(*[map(int, input().strip().split()) for _ in range(K)]))
    alberi=[]
    for _ in range(N+2):
        alberi.append([0]*M)

    
    for i in range(K):
        alberi[X[i]][Y[i]]+=1
    sub = [[0]*(M+1) for _ in range(N+1)]
    for i in range(1,N+1):
        for j in range(1,M+1):
            sub[i][j]=alberi[i-1][j-1]+sub[i-1][j]+sub[i][j-1]-sub[i-1][j-1]

    min_alberi = float('inf')

    for i in range(A,N+1):
        for j in range(B,M+1):
            attuale=sub[i][j]-sub[i-A][j]-sub[i][j-B]+sub[i-A][j-B]
            if attuale<min_alberi:
                min_alberi=attuale

    print(f"Case #{t}:{min_alberi}")



T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()

