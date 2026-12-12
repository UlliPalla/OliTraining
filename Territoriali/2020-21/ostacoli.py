#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve(t):
    input()

    N, L, D = map(int, input().strip().split())

    X = [0] * N
    P = [0] * N
    S = [0] * N
    sol=0
    for i in range(N):
        X[i], P[i], S[i] = map(int, input().strip().split())
    

    DP=[0]*(N+2)
    DP[N]=0
    
    O=[]
    for i in range(N):
        O.append((S[i],X[i],P[i]))

    O.sort(key=lambda x:x[0])    
    

    for i in range(N-1,-1,-1):
        max_=0
        for j in range(i+1,N):
            if abs(O[j][1]-O[i][1])<=O[j][0]-O[i][0]:
                if DP[j]>max_:
                    max_=DP[j]

        DP[i]=max_+O[i][2]

    for i in range(N):
        if O[i][1]<=O[i][0]:
            if DP[i]>sol:
                sol=DP[i]
    
    print(f"Case #{t}: {sol}")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()