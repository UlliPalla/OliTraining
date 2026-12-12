#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
import math
N = int(input().strip())

S = input().strip()

K = 42

DP=[0]*(N+1)
DP_H=[0]*(N+1)
for i in range(N):
    if S[i]=="B":
        k=10
        DP_H[i+1]=DP_H[i]
    if S[i]=="U": 
        k=-11 
        DP_H[i+1]=DP_H[i] 
    if S[i]=="H":
        k=0
        DP_H[i+1]=DP_H[i]+1
    if S[i]=="D":  
        k=9
        DP_H[i+1]=DP_H[i]
    DP[i+1]=DP[i]+k

max_=0
gd=True
min_=min(DP)
if min_>0:
    print(0)
else:

    for i in range(N):
        if DP[i+1]<=0:
            sol=DP[i+1]
            if DP[i+1]!=0:
                sol=(1-DP[i+1]+9)//10
            else:
                sol=1
            if sol<=DP_H[i+1]:
                if sol>max_:
                    max_=sol
            else:
                gd=False
                
                break
if gd :
    
    if max_==0 and S[0]=='H':
        max_+=1
    print(max_)
else:
    print(-1)
    

sys.stdout.close()
