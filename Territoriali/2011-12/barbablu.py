import sys, heapq
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

it = iter(map(int, sys.stdin.read().split()))

N, M, C, K = next(it), next(it), next(it), next(it)

air = {next(it) for _ in range(K)} | {1, C}
grafo = [[] for _ in range(N + 1)]


for _ in range(M):
    u, v, w = next(it), next(it), next(it)
    if w <= 20: 
        grafo[u].append((v, w))
        grafo[v].append((u, w))


dis=[]

for i in range(N+1):
    dis.append([float('inf')]*21)


dis[1][20]=0
que=[(0,1,20)]
while que:
    d,node,oxy=heapq.heappop(que)
    if d>dis[node][oxy] :
        continue
    for v,nd in grafo[node]:
        tot=nd+d
        
        
        n_oxy=oxy-nd
        
            #TODO vedere se anche >=0
        if n_oxy>=0:
            final_oxy = 20 if v in air else n_oxy
            
            if tot<dis[v][final_oxy]:
                dis[v][final_oxy]=tot
                heapq.heappush(que,(tot,v,final_oxy))



if min(dis[C])==float('inf'):
    print(-1)
else:
    print(min(dis[C]))