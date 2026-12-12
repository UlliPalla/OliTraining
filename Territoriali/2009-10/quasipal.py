import sys

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
data = sys.stdin.read().split()

c,r=map(int, data[:2])
M=[[int(d) for d in row] for row in data[2:]]

def perm(lst):
    if len(lst)==1:
        return [lst]
    
    per=[]
    for i in range(len(lst)):
        m=lst[i]
        extra=lst[:i]+lst[i+1:]
        for p in perm(extra):
            per.append([m]+p)

    return per


def check(lst,D):
        
    for j in range(D):
        col=[]
        for i in range(len(lst)):
            col.append(lst[i][j])
            #TODO con genrearziona con j
        for i in range(len(lst)//2):
            if  col[i]==col[len(lst)-1-i] or (col[i]==0) or (col[len(lst)-1-i]==0):
                pass
            else:
                return False
    return True


for p in perm(M):
    if check(p,r):
        for j in range(c):
            for i in range(r):
                print(p[j][i],end="")

            print()
            
        break