import sys
import heapq
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
N, M, *P = map(int, sys.stdin.read().split())

"""
P
DP=[]
for i in range(N+1):
    DP.append([0]*2)

for i in range(N-1,-1,-1):
    max0=0
    max1=0
    for j in range(i,N):
        if P[j]<P[i]:
            if DP[j][1]>max0:
                max0=DP[j][1]
        elif P[i]<P[j]:
            if DP[j][0]>max1:
                max1=DP[j][0]

    DP[i][0]=max0+1
    DP[i][1]=max1+1


max_=0
for i in range(N):
    if DP[i][0]>max_:
        max_=DP[i][0]
print(max_)
"""
sol=1
mag=True

for i in range(N-1):
    if mag :
        if P[i]<P[i+1]:
            pass
        else:
            sol+=1
            mag=False
    if not  mag :
        if P[i]>P[i+1]:
            pass
        else:
            sol+=1
            mag=True

print(sol)