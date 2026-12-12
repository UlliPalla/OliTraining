import sys

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def aggiungi(DP,idx,T):
    for i in range(T):
        DP[idx+i]+=1
    
    return DP#agigugne la memorai dellla materia studiata a DP

def solve():
    N,T,K, *G = map(int, sys.stdin.read().split())
    

    mg=max(G)
    DP=[0]*(mg+1+T+K)
    for i in range(len(G)):
        G[i]+=K

    if N==1:
        if T>=K:
            print(K)

        else:
            print(-1)
    else:
    #TODO fixare la cosa che posso iniare prima della scula
        sol=0
        if T>K:
            for gg in G:
                if DP[gg]<K:
                    dif=K-DP[gg]
                    sol+=dif
                    for i in range(dif):
                        for j in range(T):
                            DP[gg-i+j]+=1

            print(sol)

        else:
            print(-1)



solve()