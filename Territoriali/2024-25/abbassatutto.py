#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input2.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N = int(input().strip())

    P = list(map(int, input().strip().split()))

    C = list(map(int, input().strip().split()))

    ris = 0
    
        

    min_=C[0]
    for i in range(N):
        if C[i]<min_:
            min_=C[i]
        ris+=P[i]*min_
      


    print("Case #%d: " % test, end='')
    print(ris)

sys.stdout.close()
