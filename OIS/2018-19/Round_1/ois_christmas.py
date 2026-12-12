import sys
import heapq
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
N, B, *G = map(int, sys.stdin.read().split())


DP =[False]*(sum(G))
DP[0]=True
max_=sum(G)
for i in range(N):
    
        for j in range(sum(G)-1,-1,-1):
            if DP[j]:
                cur=G[i]+j
                if cur<max_:
                    DP[cur]=True
                    if cur>=B:
                        max_=cur
                    


print(max_)
