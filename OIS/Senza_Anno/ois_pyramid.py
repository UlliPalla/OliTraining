#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys
import math

# uncomment the two following lines if you want to read/write from files
# sys.stdin = open('input.txt')
# sys.stdout = open('output.txt', 'w')
d=0
k=0
N = int(input().strip())
while d<N:
    k+=1
    d+=k**2
    
if d==N:
    L=k
else:
    L=k-1


# INSERT YOUR CODE HERE


print(L)

sys.stdout.close()