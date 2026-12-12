import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
def solve():
    data = sys.stdin.read().split()
    N= int(data[0])
    stringa = data[1]
    bit=[]
    dis=[]
    sol=[]
    for i in range(N-1):
        if stringa[i]==">":
            bit.append(1)
        elif stringa[i]=="<":
            bit.append(0)
    bit.append('x')
    for i in range(N): #O(N^2)penso
        dx=0
        sx=0
        idx_dx=i
        idx_sx=i-1
        while bit[idx_dx]!=0 and idx_dx<N-1:
            dx+=1
            idx_dx+=1
        while bit[idx_sx]!=1 and idx_sx>=0 :
            sx+=1
            idx_sx-=1
        dis.append(dx+sx)
    dis_idx= sorted(range(len(dis)), key=lambda i: dis[i], reverse=True)
    for _ in range(N):
        sol.append(0)
    for i in range(N):
        sol[dis_idx[i]]=N-i
    for i in range(N):
        print(sol[i],end=' ')
if __name__ == "__main__":
    solve()