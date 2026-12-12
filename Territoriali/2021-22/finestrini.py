#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


def solve(t):
    input()

    N = int(input().strip())

    L = [0] * N
    R = [0] * N
    M=[]
    for i in range(N):
        M.append([0]*2)
    for i in range(N):
        L[i], R[i] = map(int, input().strip().split())
        M[i][0]=L[i]
        M[i][1]=R[i]
    R1=0
    R2=1
    L1=2
    L2=3
    
    DP=[]
    for i in range(N+1):
        DP.append([0]*(4))
    DP[0][R1]=M[0][1]
    DP[0][L1]=M[0][0]
    DP[0][R2]=float('inf')

    DP[0][L2]=float('inf')

    for i in range(N):
        M.append([0]*2)


    for i in range(N-1):
        
        DP[i+1][R1]=min(DP[i][L1],DP[i][L2])+M[i+1][1]
        DP[i+1][L1]=min(DP[i][R1],DP[i][R2])+M[i+1][0]
        DP[i+1][R2]=DP[i][R1]+M[i+1][1]
        DP[i+1][L2]=DP[i][L1]+M[i+1][0]


    print(f"Case #{t}: {min(DP[N-1])}")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()
