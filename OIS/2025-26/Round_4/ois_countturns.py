#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

T = int(input().strip())
for test in range(1, T+1):
    N, K = map(int, input().strip().split())
    
    TC=0
    M=(N//(K+1))
    n=N%(K+1)
    if n==0:
        TC=2*M
        if TC%K==0:
            print('Alice')
        else:
            print('Bob')
    elif n==1:
        TC=2*M+1
        if TC%K==0 :
            print('Alice')
        else:
            print('Bob')
    else:
        TC=2*M+1
        if TC%K==0 or (TC+1)%K==0:
            print('Alice')
        else:
            print('Bob')
   


sys.stdout.close()