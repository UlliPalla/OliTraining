#!/usr/bin/env python3
# -*- coding: utf8 -*-

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:
sys.stdin = open('interruttori_input_2.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    input()
    N, A, B = map(int, input().split())
    Z = [None] * A
    X = [None] * B
    Y = [None] * B

    for j in range(A):
        Z[j] = int(input())#pallini neri
    for j in range(B):
        X[j], Y[j] = map(int, input().split())
    
    idx = 42 
    num = 42 
    

    grafo=[]
    for _ in range(N):
        grafo.append([])

    for i in range(B):
        grafo[X[i]].append(Y[i])
        grafo[Y[i]].append(X[i])
    


    stack=[]
    dist=[float('inf')]*N
    for i in range(A):
        dist[Z[i]]=0
        stack.append(Z[i])

    while stack:
        node=stack.pop()
        for new_node in grafo[node]:
            if dist[new_node]>dist[node]+1:
                dist[new_node]=dist[node]+1
                stack.append(new_node)
    
    return (dist.index(max(dist)), max(dist)+1)


T = int(input())

for t in range(1, T+1):
    print("Case #{}: {} {}".format(t, *solve()))
