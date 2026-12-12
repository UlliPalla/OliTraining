import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

N, *L = map(int, sys.stdin.read().split())



DP=[False]*(102)
DP[0]=True
for i in range(101):
    if DP[i]:
        for j in L:
            if i+j<=100:
                DP[i+j]=True
        
for i in range(101):
    if not DP[i]:
        idx=i
print(idx)
            