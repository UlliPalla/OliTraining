#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys



N, M = map(int, input().strip().split())

K = [0 for i in range(N)]# le liste di materia
#quant e,aterai cia ciascuno
S = [[] for i in range(N)]
for j in range(N):
    S[j] = list(map(int, input().strip().split()))
    K[j], S[j] = S[j][0], S[j][1:]

P = 0
ans=[]

bad = []
#tutte le varie coppie di materie che si pososno fare 
for i in range(M + 1):
    riga = []
    for j in range(M + 1):
        riga.append(False)
    bad.append(riga)

sb=[]
for j in range(N):
    m = S[j]
    for i in range(len(m)):
        for k in range(i + 1, len(m)):
            s1 = m[i]
            s2 = m[k]
            bad[s1][s2] = True
            bad[s2][s1] = True




for i in range(1, M + 1):
    for j in range(i + 1, M + 1):
        if not bad[i][j]:
            P += 1
            ans.append((i, j))
print(P)
for j in range(P):
    for i in range(2):
        print(ans[j][i], end=' ')
    

sys.stdout.close()