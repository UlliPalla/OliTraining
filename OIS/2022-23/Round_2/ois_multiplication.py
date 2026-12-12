#!/usr/bin/env python3
import sys
# NOTE: it is recommended to use this even if you don't understand the following code.\
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

# input data
N = int(input().strip())
K = []
for i in range(N):
    K.append(int(input().strip()))


sol=[]
for i in range(N):
    c_i=list(set(list(str(K[i])))) #(OlongN) mamx penso
    A=1
    multi=2
    while len(c_i)<10:
        P=multi*K[i]
        multi+=1
        c_p=list(set(list(str(P))))
        c_i=list(set(c_i+c_p))
        A+=1
    print(A,end="\n")

  # print the result
