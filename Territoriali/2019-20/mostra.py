#!/usr/bin/env python3
# -*- coding: utf8 -*-

import sys

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:
"""
def f(i,j,V,G,DP):
    if i>=len(V) or j>=len(G):
        return 0
    if (i,j) in DP:
        return DP[(i,j)]
    else:
        if V[i]>=G[j]:
            DP[(i,j)]=max(f(i-1,j,V,G,DP),f(i,j-1,V,G,DP))
        else:
            DP[(i,j)]=max(f(i-1,j,V,G,DP),f(i,j-1,V,G,DP),(f(i-1,j+1,V,G,DP)+1))
    return DP[(i,j)]
"""
sys.stdin = open('xxxx.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    input()
    N, M = map(int, input().split())
    V = list(map(int, input().split()))
    G = list(map(int, input().split()))

    dp=[[0]*(M+1) for _ in range(N+1)]
    for i in range(1,N+1):
        for j in range(1,M+1):
            par=max(dp[i-1][j],dp[i][j-1])
            if V[i-1]<G[j-1]:
                par=max(par,dp[i-1][j-1]+1)
            dp[i][j]=par

    
    

    return N+dp[N][M]


T = int(input())

for t in range(1, T+1):
    print("Case #" + str(t) + ":", solve())
