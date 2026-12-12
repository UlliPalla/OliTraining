import sys
sys.stdin=open('input.txt')
sys.stdout=open('output.txt','w')

input_data = sys.stdin.read().split()
N=int(input_data[0])

sol=1
while N!=1:
    if N%2==0:
        N=N//2
        sol+=1
    else:
        N=3*N+1
        sol+=1
    
print(sol)