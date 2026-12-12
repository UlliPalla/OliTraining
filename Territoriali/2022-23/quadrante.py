#!/usr/bin/env python3

import sys
import bisect

# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('d.txt')
sys.stdout = open('output.txt', 'w')

def get_idx(lst,val):
    l=0
    r=len(lst)
    i=0

    while l<=r:
        m=(l+r)//2
        if lst[m]>val:
            r=m-1
            
        elif lst[m]<val:
            i=m+1
            l=m+1
        else:
            return m
    return i



def solve(t):
    input() # prima riga vuota
    
    N = int(input().strip())
    X = []
    Y = []
    for _ in range(N):
        x, y = map(int, input().strip().split())
        X.append(x)
        Y.append(y)

    sol=1
    X_lst=[X[0],float('inf')]
    Y_lst=[Y[0],float('inf')]
    risposta = 42
    for i in range(1,N):
        idx=get_idx(X_lst,X[i])
        
        X_lst.insert(idx,X[i])

        
        if idx==0 and Y[i]<=Y_lst[idx+1]:
            Y_lst.insert(idx,Y[i])
            sol+=1

        
        elif Y_lst[idx-1]<=Y[i] and Y[i]<=Y_lst[idx]:
            Y_lst.insert(idx,Y[i])
            sol+=1
        else:
            break



    print(f"Case #{t}: {sol}")


T = int(input().strip())

for t in range(1, T + 1):
    solve(t)

sys.stdout.close()