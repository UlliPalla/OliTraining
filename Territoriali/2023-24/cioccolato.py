#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys
import math
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N, M, K = map(int, input().strip().split())

    risposta = 0
    if M>N:
        M,N=N,M
    gd=False
    if K>(N-M):
        K-=(N-M)
        gd=True
    else:
        risposta=(N-K)*M

    if gd:
        if K%2==0:

            risposta=(M-(K//2))**2
        else:
            risposta=(M-(K//2))**2-M+(K//2)#16-4



    

    


    print("Case #%d: " % test, end='')
    print(risposta)

sys.stdout.close()