#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.
import sys


sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

# input data
N = int(input().strip())
P = list(map(int, input().strip().split()))
T = list(map(int, input().strip().split()))

s=sum(T)
DP=[0]*(N+1)
for i in range(N):
    peso=T[i]
    if T[i]>DP[P[i]]:
        DP[P[i]]=T[i]






print(sum(T)-sum(DP))

    


  # print the result
