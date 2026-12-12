import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

N, *E = map(int, sys.stdin.read().split())


m=0
f=0
s=0
for i in range(N):

    if i+E[i]>m:
        m=i+E[i]

    if i==f:
        s+=1;f=m
        if f>=N:
            break
        if m<=i:
            s=-1
            break




print(s)

