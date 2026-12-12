import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

d = list(map(int, sys.stdin.read().split()))


N, P= d[0], d[1]  
sol=0
i=1
while N>0:
    if i <N:
        sol+=i
        N-=i
    else:
        sol+=N
        N=0
    N-=(P-1)
    i+=1
print(sol)