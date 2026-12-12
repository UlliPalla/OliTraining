import sys

sys.setrecursionlimit(2000)

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
input_data = sys.stdin.read().split()
    

N = int(input_data[0])
A = [int(x) for x in input_data[1:N+1]]


P=[]
D=[]
d=0
p=0
poss=[]
for i in range(N):
    if i%2==0 and A[i]%2==0:
        poss.append(i)
    if A[i]%2==1:
        D.append(d+1)
        d+=1
        P.append(p)
    if A[i]%2==0:
        P.append(p+1)
        p+=1
        D.append(d)

sol=[]
for i in poss:
    if N//2-D[i]==(N//2+1)-P[i]:
        sol.append(A[i])


sol.sort()
print(len(sol))
print(*sol) 