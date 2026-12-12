import sys
import math

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

def traffico(N: int, S: list[int]) -> int:
    for i in range(N):
        S[i]=(S[i]%2)
    A=0
    B=0
    a=[]
    b=[]
    for i in range(N):
        a.append(i%2)
        b.append(i%2+1)

    for i in range(N):
        if S[i]!=a[i]:
            A+=1
        elif S[i]!=b[i]:
            B+=1
    sol=min(A,B)
    


    
    return sol



if __name__ == '__main__':
    N = int(input())
    S = list(map(int, input().split()))

    print(traffico(N, S))
