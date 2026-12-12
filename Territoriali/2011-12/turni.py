import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
def risolvi():
    
    input_data = sys.stdin.read().split()
    N=int(input_data[0])
    K=int(input_data[1])
    persone=[]
    p=2
    for _ in range(K):
        a=int(input_data[p])
        b=int(input_data[p+1])
        persone.append((a,b))
        p+= 2

    sol=[]
    C=0
    idx=0
    while idx<N:
        S= [ e for e in persone if  e[0]<=idx]
        maxed=sorted(S,key=lambda x:x[1],reverse=True)
        idx=maxed[0][1]+1
        sol.append(maxed[0])
        C+=1
    print(C)
if __name__ == "__main__":
    risolvi()