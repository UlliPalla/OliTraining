#!/usr/bin/env python3

# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


N = int(input().strip())
B = list(map(int, input().strip().split()))

sol=0
B.sort(reverse=False)
B.append(0)
idx=1
for i in range(N):
    sol+=idx
    if B[i]!=B[i+1]:
        idx+=1


print(sol)




