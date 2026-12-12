#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input3.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N = int(input().strip())

    A = list(map(int, input().strip().split()))

    ris = 0


    A.append(0)
    A.append(0)
    A.append(0)
    A.append(0)
    A.append(0)
    A.append(0)
    
    i=0
    while i<N:
        if A[i]==A[i+1]==1:
            ris+=1
        
            i+=1 

        elif A[i]==1 and A[i+1]==0:
            ris+=1
            
        i+=1


    print("Case #%d: " % test, end='')
    print(ris)

sys.stdout.close()
