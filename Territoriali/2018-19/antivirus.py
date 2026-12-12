#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('v.txt')
sys.stdout = open('t.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    input()
    N1, N2, N3, N4 = map(int, input().strip().split())

    M = int(input().strip())

    F1 = input().strip()

    F2 = input().strip()

    F3 = input().strip()

    F4 = input().strip()
    word=[F1,F2,F3,F4]
    p1 = 0
    p2 = 0
    p3 = 0
    p4 = 0
    st=[]
    #trovo minimo 
    for i in range(len(F4)-M+1):
        st.append(F4[i:i+M])
    for e in st:
        if e in F1 and e in F2 and e in F3:
            p1=F1.index(e)
            p2=F2.index(e)
            p3=F3.index(e)
            p4=F4.index(e)
            break

    print("Case #%d: " % test, end='')
    print(p1, p2, p3, p4)

sys.stdout.close()