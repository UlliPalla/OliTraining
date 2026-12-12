#!/usr/bin/env python3

import sys
import heapq
# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve(t):
    input()

    N, M = map(int, input().strip().split())
    X, Y = map(int, input().strip().split())

    A = [0] * M
    B = [0] * M
    L = [''] * M

    for i in range(M):
        line = input().strip().split()
        A[i], B[i] = map(int, line[:2])
        L[i] = line[2]
    

    grafo=[]

    for i in range(N+1):
        grafo.append([])
    for i in range(M):
        grafo[A[i]].append(B[i])
        grafo[B[i]].append(A[i])

    dis=[float('inf')]*(N+1)
    que=[(0,X)]
    dis[X]=0
    while que:
        d,node=heapq.heappop(que)
        if d>dis[node]:
            continue
        for v in grafo[node]:
            tot=d+1
            if tot<dis[v]:
                dis[v]=tot
                heapq.heappush(que,(tot,v))


    risposta = dis[Y]


    print(f"Case #{t}: {risposta} ")


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()