#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
# sys.stdin = open('input.txt')
# sys.stdout = open('output.txt', 'w')



T = int(input().strip())

for _ in range(T):
    A, B = map(int, input().strip().split())
    
    if A == 33 and B <= 30:
        for i in range(3):
            p = min(B,10)
            print(11, p)
            B -= p
    elif 33 <= A <= 43 and B >= 11 and B <= 41:
        print(A-33, 11)
        t=B-11
        for i in range(3):
            p = min(t, 10)
            print(11,p)
            t-=p
    elif 33 <= A <= 53 and B >= 22 and B <= 52:
        print(min(A-33,10), 11)
        A-=min(A-33,10)
        print(A-33, 11)
        t=B-22
        for i in range(3):
            p = min(t, 10)
            print(11,p)
            t-=p
    else:
        print(-1, -1)

sys.stdout.close()