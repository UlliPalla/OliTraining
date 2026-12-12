#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
# sys.stdin = open('input.txt')
# sys.stdout = open('output.txt', 'w')

A = int(input().strip())

B = int(input().strip())

C = int(input().strip())

K = 0


if len(list(set([A,B,C])))==3:
    K=6
elif len(list(set([A,B,C])))==2:
    K=3
else:
    K=1


print(K)

sys.stdout.close()
