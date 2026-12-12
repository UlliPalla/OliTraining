#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def find_min(H,D,v,M):
    l=0
    r=M-1
    save=-1
    idx=-1
    while l<=r:
        m=(l+r)//2
        h_m=H+m*D
        if h_m<=v:
            save=h_m
            idx=m
            l=m+1
        else:
            r=m-1
    return save,idx

                 
def find_max(H,D,v,M):
    l=0
    r=M-1
    save=-1
    idx=-1
    while l<=r:
        m=(l+r)//2
        h_m=H+m*D
        if h_m>=v:
            save=h_m
            idx=m
            r=m-1
        else:
            l=m+1
    return save,idx


T = int(input().strip())
for test in range(1, T+1):
    input()
    N, M = map(int, input().strip().split())

    H = list(map(int, input().strip().split()))

    D = list(map(int, input().strip().split()))

    tempo = 0


    DP=[H[0]+j*D[0] for j in range(M)]

    for i in range(N-1):
            dp_n=[float('inf')]*M
            h_p,d_p=H[i],D[i]
            h_c,d_c=H[i+1],D[i+1]
            
            for j in range(M):
                v=h_c+j*d_c
                h_sotto,idx_sotto=find_min(h_p,d_p,v,M)
                h_sopra,idx_sopra=find_max(h_p,d_p,v,M)
                
                res=float('inf')
                
                if idx_sopra!=-1:
                    val=abs(v-h_sopra)+DP[idx_sopra]
                    if val<res:
                        res=val

                if idx_sotto!=-1:
                    val=abs(v-h_sotto)+DP[idx_sotto]
                    if val<res:
                        res=val
                
                
                dp_n[j]=res
            
            DP=dp_n
            
    print("Case #%d: %d"%(test,min(DP)))

    

sys.stdout.close()
