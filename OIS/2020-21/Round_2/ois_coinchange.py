import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

# input data
V = list(map(int, input().strip().split()))

W=[1,2,5,10,20,50,100,200,500,1000,2000,5000,10000,20000,50000]
s=0
for i in range(15):
    s+=V[i]*W[i]
sol = [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
cur=14

for i in range(14,-1,-1):
    
   
    sol[i]=s//W[i]
    s-=sol[i]*W[i]
for i in range(15):
    print(sol[i],end=' ')  
