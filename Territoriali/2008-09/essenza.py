import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

K,N, *P = map(int, sys.stdin.read().split())
for i in range(K+1):
    P.append(0)

max_=0
for i in range(N):
    
    
    min_=max(P[i+1:i+K+1])
    if min_-P[i]>max_:
        max_=min_-P[i]

print(max_)