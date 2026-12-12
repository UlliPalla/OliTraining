import sys
import heapq
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    
    N, A,B= map(int, input().split())
    X = [None] * B
    Y = [None] * B
    Z=[None]*A
    W=[None]*A
    for i in range(A):
        Z[i], W[i] = map(int, input().split())
    for j in range(B):
        X[j], Y[j] = map(int, input().split())
    

    grafo=[]
    for _ in range(N):
        grafo.append([])

    for i in range(A):
        grafo[Z[i]-1].append((W[i]-1,0))
        grafo[W[i]-1].append((Z[i]-1,0))


    for i in range(B):
        grafo[X[i]-1].append((Y[i]-1,1))
        grafo[Y[i]-1].append((X[i]-1,1))

    dist=[float('inf')]*(N+1)

    stack=[(0,0)]
    while stack:
        node,d=heapq.heappop(stack)
        for vicino,peso in grafo[node]:
            if d+peso<dist[vicino]:
                dist[vicino]=d+peso
                heapq.heappush(stack,((vicino,d+peso)))
            
        



    
    print(dist[N-1])
solve()