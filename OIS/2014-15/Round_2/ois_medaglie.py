import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
N,*D=map(int,sys.stdin.read().split())


S=[0]*(N+1)

V=[]
D.reverse()
    

for i in range(N):
    
    if D[i]==0:
        V.append(100)
    if D[i]==1:
        V.append(300)
    if D[i]==2:
        V.append(500)
for i in range(N-1,-1,-1):
    S[i]=S[i+1]+V[i]

DP=[0]*(N+3)

for i in range(N-1,-1,-1):
    DP[i]=S[i]-min(DP[i+1],DP[i+2],DP[i+3])

print(DP[0])