import sys
sys.stdin=open('input.txt','r')
sys.stdout=open('output.txt','w')
input_data=sys.stdin.read().split()
if not input_data:sys.exit(0)
K=int(input_data[0])
X=int(input_data[1])
MOD=666013
n=X//2
p10=[1]*(n+1)
for i in range(1,n+1):p10[i]=(p10[i-1]*10)%MOD
a_mod=p10[n-1]
sum_mod=(K*a_mod+(K*(K-1)//2))%MOD
p1=(sum_mod*p10[n])%MOD
p2=0
for j in range(K):
    rev_v=1;c_j=j;k=0
    while c_j>0:
        digit=c_j%10
        if digit!=0:rev_v=(rev_v+digit*p10[n-1-k])%MOD
        c_j//=10;k+=1
    p2=(p2+rev_v)%MOD
print((p1+p2)%MOD)