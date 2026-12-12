#!/usr/bin/env python3

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve(t):
    input()

    N = int(input().strip())

    A = [0] * N
    B = [0] * N
    C = [0] * N
    sol=0
    for i in range(N):
        A[i], B[i], C[i] = map(int, input().strip().split())
        sol+=max(A[i],B[i],C[i])
    

    
    


    print(f"Case #{t}: {sol}")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()
