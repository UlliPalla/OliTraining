import sys
# se preferisci leggere e scrivere da file
# ti basta decommentare le seguenti due righe:

sys.stdin = open('cccc.txt')
sys.stdout = open('output.txt', 'w')

def solve(t):
    input() # Prima riga vuota

    N, M, Q = map(int, input().strip().split())
    S = input().strip()

    S_list=list(S)

    risposta = []
    C=[]
    for i in range(M):
        C.append([])
    C[0]=S_list


    for i in range(Q):
        w, *args = input().strip().split()
        a, b = map(int, args)

        if w == 's':
            
            temp=C[a].pop()
            C[b].append(temp)
            
            

        elif w == 'c':
            risposta.append(C[a][b])


    print(f"Case #{t}:", ''.join(risposta))


T = int(input().strip())

for t in range(1, T+1):
    solve(t)

sys.stdout.close()