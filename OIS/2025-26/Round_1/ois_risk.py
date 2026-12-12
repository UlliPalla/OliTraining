#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    N, M = map(int, input().strip().split())

    W = ""

    P=N-((N+2)//3)
    if M>=P+2:
        print("filippo")
    elif M==P+1:
        print("draw")
    else:
        print("tommaso")


    

sys.stdout.close()
