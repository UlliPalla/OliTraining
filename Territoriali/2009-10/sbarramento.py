import sys
import sys
import math
# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
N, R, *d = map(int, sys.stdin.read().split())
M = [d[i:i+2] for i in range(0, len(d), 2)]
"""
c=[]
for i in range(N):
    c.append([])
for i in range(1,N):
    for j in range(N):
        if M[j][1]==i:
            c[i-1].append(M[j][0])
sol=0

visto=[False]*N
for i in range(N):
    min_=float('inf')
    idx=-1
    for j in range(len(c[i-1])):
        if len(c[i-1])>0:
            f=c[i-1][j]
            dif=abs(R-c[i-1][j])
            if dif<min_:
                min_=dif
                idx=f
    
    if idx!=-1 :
        sol+=min_
        r_idx=M.index([idx,i])
        M.pop(r_idx)
        visto[i-1]=True
        


sum_c=0
for i in range(N):
    if not visto[i]:
        sum_c+=i+1


sum_x_togli=0
sum_y=0
for x,y in M:
    sum_x_togli+=y
    sum_y+=(abs(R-x))


sol+=(sum_c-sum_x_togli+sum_y)
print(sol)
"""
sol=0
y_c = []
for x,y in M:
    sol+=abs(x-R)
    y_c.append(y)


y_c.sort()
for i in range(N):
    sol+=abs(y_c[i]-(i+1))

print(sol)