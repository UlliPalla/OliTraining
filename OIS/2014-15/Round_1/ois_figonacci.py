import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
def risolvi():
    
    input_data = sys.stdin.read().split()
    N=int(input_data[0])
    MOD=int(input_data[1])
    DP=[0]*(N+2)
    F=[0]*(N+2)
    F[0]=-1
    F[1]=0
    DP[0]=-1
    DP[1]=-1
    for i in range(2,N+1):
        F[i]=(F[i-1]*i-DP[i-1])%MOD
        DP[i]=(DP[i-1]+F[i])%MOD

    print(F[N])

risolvi()