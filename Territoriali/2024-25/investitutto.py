#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('aaaaaa.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N = int(input().strip())

    V = list(map(int, input().strip().split()))

    G = list(map(int, input().strip().split()))

    ris = 0

    idx=0
    MAX=[]
    
    DP=[False]*(N+1)
    DP[0]=True
    for i in range(N):
        cur=V[i]
        for j in range(i):
            if DP[j] and V[j]+(i-j)*G[j]>=cur:
                DP[i]=True
                break
    

    max_=0
    for i in range(N):
        if DP[i] and V[i]+(N-i)*G[i]>max_:
            max_=V[i]+(N-i)*G[i]


        



    print("Case #%d: " % test, end=' ')
    print(max_)

sys.stdout.close()
