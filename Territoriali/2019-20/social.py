#!/usr/bin/env python3
# -*- coding: utf8 -*-

import sys
import heapq
# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve(T):
    input()
    N, = map(int, input().split())
    A = list(map(int, input().split()))
    B=[]
    F = [0]*N 
    L=[]
    for i in range(N):
        L.append([i,A[i]])

    L.sort(key=lambda x:x[1],reverse=True)
    if T==1 or T==2:
        for i in range(N):
            F[i]=(i+1)%N
    else:
        for i in range(N):
            cur=L[i][1]
            idx=1
            while cur!=0:
                if F[L[-idx][0]]==0 and L[-idx][0]!=L[i][0]:
                    F[L[-idx][0]]=L[i][0]
                    cur-=1
                else:
                    idx+=1



    
    return F


T = int(input())

for t in range(1, T+1):
    print("Case #" + str(t) + ":", " ".join(map(str, solve(t))))
