import sys
import heapq
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


it = map(int, sys.stdin.read().split())
N, M, strart, arrive = [next(it) for _ in range(4)]
arc = list(zip(*[it]*3))[:M]

grafo=[]
for _ in range(N+1):
    grafo.append([])
for i in arc:
    grafo[i[0]].append((i[1],i[2]))


dist=[float('inf')]*(N+1)
dist[strart]=0
que=[(0,strart)]

while que:
    d,node=heapq.heappop(que)

    if d>dist[node]:
        continue
    for v,nd in grafo[node]:
        tot=nd+d
        if tot<dist[v]:
            dist[v]=tot
            heapq.heappush(que,(tot,v))


print(dist[arrive])