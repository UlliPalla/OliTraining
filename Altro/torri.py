import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
N,*dati=map(int,sys.stdin.read().split())
H=dati[0::2]
C=dati[1::2]
H.append(0)
C.append(0)

DP=[]
max_h=max(H)
for _ in range(N+2):
    DP.append(0)

for i in range(N):
    DP[i]=C[i]
    for j in range(i):
     
        if H[j]>H[i]:
            if DP[j]+C[i]>DP[i]:
                DP[i]=DP[j]+C[i]

print(sum(C)-max(DP))
