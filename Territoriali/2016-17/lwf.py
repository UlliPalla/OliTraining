import math
#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


N = int(input())





F=[0]*(47)
F[0]=1

F[1]=1
for i in range(45):
    F[i+2]=F[i]+F[i+1]


sol=[]
gd=False
F[1]=1
for i in range(len(F)-1,-1,-1):
    
    if F[i]<=N:
        
        N-=F[i]
        sol.append(1)
        gd=True
        
    elif gd:
        sol.append(0)


ris="".join([str(x) for x in sol])
print(ris[::-1])