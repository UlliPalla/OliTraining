import sys


sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
input_data = sys.stdin.read().split()
N = int(input_data[0])
V= [int(x) for x in input_data[1:1+N]]


DP=[]
for i in range(N+1):
    DP.append(0)

DP[0]
V.append(float('inf'))
for i in range(N-1,-1,-1):
    max_=0
    for j in range(i+2,N):
        if V[j]>=V[i]:
            if DP[j]>max_:
                max_=DP[j]

    DP[i]=max_+1


print(max(DP))