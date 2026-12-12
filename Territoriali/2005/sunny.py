import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    
    N, M, I,F = map(int, input().split())
    Y = [None] * M
    X = [None] * M
    L=[None]*M

    
    for j in range(M):
        X[j], Y[j],L[j] = map(int, input().split())


    grafo=[]
    for i in range(N):
        grafo.append([])
    for i in range(M):
        grafo[X[i]-1].append((Y[i]-1,L[i]))
        grafo[Y[i]-1].append((X[i]-1,L[i]))
        

    
    gd=True

    idx=I-1
    sol=0
    
    while idx!=F-1:
        new_node=idx
        best_luce=float('inf')
        for node,luce in grafo[idx]:
            
                if luce<best_luce:
                    new_node=node
                    best_luce=luce
        
        idx=new_node
        
        sol+=1
        if sol>=2*N:
            gd=False
            break
    if gd:
        print(sol)
    else:
        print(-1)


solve()