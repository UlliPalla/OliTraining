#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys
from collections import deque
# Se vuoi leggere da un file fisico, decommenta la riga sotto:
sys.stdin = open('input.txt')
# input data
sys.stdout = open('output.txt', 'w')

N, X = map(int, input().strip().split())
P = [0] * N
Q = [0] * N
for i in range(N):
    P[i], Q[i] = map(int, input().strip().split())


DP=[False]*(X+1)
cost=[0]*(X+1)
DP[0]=True

for i in range(N):
    for j in range(X,-1,-1):
        if DP[j]:
            if j+Q[i]<=X:
                DP[j+Q[i]]=True
                if cost[j+Q[i]]<cost[j]+P[i]:
                    cost[j+Q[i]]=cost[j]+P[i]


print(max(cost))  # print the result