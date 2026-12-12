#!/usr/bin/env python3
import sys

def solve():

    sys.stdin = open('input.txt', 'r')
    sys.stdout = open('output.txt', 'w')
    input_data = sys.stdin.read().split()
    if not input_data:
        return


    N = int(input_data[0])
    M = int(input_data[1])


    grafo = [[] for _ in range(N+1)]


    idx = 2
    for _ in range(M):
        u = int(input_data[idx])
        v = int(input_data[idx+1])
        idx += 2
        
      
        grafo[u].append(v)
        grafo[v].append(u)


    coda=[0]
    visto=[False]*(N)
    pary=[-1]*(N)
    visto[0]=True
    parent=[-1]*N
    pary[0]=0
    idx=0
    X=-1
    Y=-1
    while idx<len(coda):
        node=coda[idx]
        idx+=1
        
        for v in grafo[node]:
            if not visto[v]:
                pary[v]=(pary[node]+1)%2
                parent[v]=node
                coda.append(v)
                visto[v]=True
            else:
                if pary[node]==pary[v]:
                    
                    X=node
                    Y=v
                    break
        if X!=-1:
            break

    if X!=-1:
 
        path_X=[]
        curr=X
        while curr!=-1:
            path_X.append(curr)
            curr=parent[curr]
        path_X.reverse() 

        path_Y=[]
        curr=Y
        while curr != -1:
            path_Y.append(curr)
            curr=parent[curr]
        
        sol=path_X+path_Y
        n=len(sol)
        print(n-1)
        for i in sol:
            print(i,end=" ")
solve()