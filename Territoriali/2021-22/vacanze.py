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

    A = [0] * M
    B = [0] * M


    grafo=[]
    for i in range(N+1):
        grafo.append([])

    for i in range(M):
        A[i], B[i] = map(int, input().strip().split())
        grafo[A[i]].append(B[i])
        grafo[B[i]].append(A[i])
    
    

    dist_min=[]
    for i in range(N+1):
        dist_min.append([0]*(N))
    

    for i in range(N):
        dis=[float('inf')]*(N+1)
        dis[i]=0
        que=[(0,i)]
        while que:
            d,node=heapq.heappop(que)

            if d>dis[node]:
                continue
            for v in grafo[node]:
                tot=d+1
                if tot<dis[v]:
                    dis[v]=tot
                    heapq.heappush(que,(tot,v))

        for j in range(N):
            dist_min[i][j]=dis[j]
    
    
    
    perm=[]
    for i in range(N):
        l1=[]
        l2=[]
        for j in range(N):
            if dist_min[i][j]==1:
                l1.append(j)
            elif dist_min[i][j]==2:
                l2.append(j)
        coppie=[]
        for k in range(len(l1)):
            for z in range(k,len(l1)):
                coppie.append([l1[k],l1[z]])

        for k in l2:
            for z in coppie:
                perm.append([i]+z+[k])


    sol=0
    good=[[1,1,2],[1,2,1],[2,1,1]]
    for a,b,c,e in perm:
        if [dist_min[a][b],dist_min[a][c],dist_min[a][e]]in good:
            if [dist_min[b][a],dist_min[b][c],dist_min[b][e]] in good:
                if [dist_min[c][a],dist_min[c][b],dist_min[c][e]] in good:
                    if [dist_min[e][a],dist_min[e][b],dist_min[e][c]] in good:
                        sol+=1
    

    print(f"Case #{t}: {sol//4}")





T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()