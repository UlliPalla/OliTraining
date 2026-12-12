#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
import sys

d = list(map(int, sys.stdin.read().split()))
N, M = d[0], d[1]
P = d[2:2+N]
T = [[d[i], d[i+1]] for i in range(2+N, len(d), 2)]

def sorpasso(P,A,D):
    idx_A=P.index(A)
    idx_D=P.index(D)
    t=P[idx_D]
    P[idx_D]=P[idx_A]
    P[idx_A]=t
    return P

for a,d in T:
    P=sorpasso(P,a,d)

print(P[0])