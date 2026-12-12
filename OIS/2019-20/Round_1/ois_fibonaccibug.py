#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.
import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

maxN=29
F=[0]*maxN
F[0]=1
F[1]=1

for i in range(2,maxN):
    F[i]=F[i-1]+F[i-2]
# input data    
T = int(input().strip())
for _ in range(T):
    N, K = map(int, input().strip().split())
    A = [None] * N
    B = [None] * N
    
    
    for i in range(N):
        A[i], B[i] = map(int, input().strip().split())
   
    di={}

    for i in range(N):
        if A[i]<maxN:
            p=F[A[i]]
            if p not in di or B[i]>di[p]:
                    di[p]=B[i]

     
   
    

    
    
    DP=[0]*(K+1)
    
    
    for w,c in di.items():
            for i in range(w, K+1):
              
                if DP[i-w]+c>DP[i]:
                    DP[i]=DP[i-w]+c
 

    print(max(DP))

    """
    3 10


    1 10
    4 60
    3 40
    """


    

    
    


