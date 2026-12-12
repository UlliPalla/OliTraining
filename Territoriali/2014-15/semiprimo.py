import math
#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


input_data = sys.stdin.read().split()
N=int(input_data[0])

primes=[2,3,5,7]
for n in range(2,N-1):
    if N%n==0:
        p=n
        break
    
gd=True
s=min(p,N//p)
for i in range(2,p):
    if p%i==0 and i!=s:
        gd=False
        break
for i in range(2,N//p):
    if (N//p)%i==0 and i!=s:
        gd=False
        break


if gd:
    print(p,N//p)
else:
    print(-1)

