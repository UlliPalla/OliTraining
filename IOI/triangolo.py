import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

def solve():
    
    linea_A= sys.stdin.readline()
    A=int(linea_A.strip())
    M=[]
    
    for i in range(A):
        riga = list(map(int, sys.stdin.readline().split()))
        for _ in range(i+1,A):
            riga.append(0)

        M.append(riga)
    
    

    DP=[]
    
    DP=M
    for i in range(A):
        DP[i].append(0)
    for i in range(1,A):
        for j in range(i+1):
            if j==0:
                DP[i][j]+=DP[i-1][j]
            elif j==i:
                DP[i][j]+=DP[i-1][j-1]
            else:
                DP[i][j]+=max(DP[i-1][j],DP[i-1][j-1])

    print(max(DP[-1]))



if __name__ == "__main__":
    solve()