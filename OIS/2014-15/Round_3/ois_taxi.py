import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    data = sys.stdin.read().split()
    N = int(data[0])
    T= [int(x) for x in data[1:1+N]]
    cost=0
    idx_s=0
    extra=0
    sol=[]
    for i in range(N):
        if int(T[i])<=int(T[idx_s])+extra:
            idx_s=i
            extra=0           
        else:
            extra+=1

            
        cost+=(int(T[idx_s]) + extra)
        sol.append(int(T[idx_s]) + extra)
    print(cost)
    


    
if __name__ == "__main__":
    solve()
