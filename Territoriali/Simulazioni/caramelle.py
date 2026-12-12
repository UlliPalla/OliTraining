#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('caramelle_input_2.txt')
sys.stdout = open('outputcaramelle.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N = int(input().strip())

    V = list(map(int, input().strip().split()))

    c = 0
    MCD=V[0]
    pi=1
    MCM=V[0]
    def mcd(x,y):
        while y>0:
            x,y=y,x%y
        return x
    
    def mcm(x,y):
        MCM=int((x*y)/mcd(x,y))
        return MCM
    for i in V:
        MCM=mcm(i,MCM)
       

    c=MCM
        



    print("Case #%d: " % test, end='')
    print(c)

sys.stdout.close()
