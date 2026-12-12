#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

N, K = map(int, input().strip().split())

P = list(map(int, input().strip().split()))


ans = 0


s=sum(P)#O(N)
P.sort(reverse=True) #O(Nlog(N))
d=s-N*K

p_s=0
if d<0:
    ans=1
elif d==0:
    ans=0
else:
    idx=0
    while p_s<d:#O(N*K)
        p_s+=(P[idx]-1)
        idx+=1
        ans+=1


print(ans)

sys.stdout.close()