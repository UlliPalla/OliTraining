import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')

d = list(map(int, sys.stdin.read().split()))


X, Y = d[0], d[1]      
Mx, My = d[2], d[3]    
N = d[4]               


ragazzi = [((d[i], d[i+1]), (d[i+2], d[i+3])) for i in range(5, 5 + N*4, 4)]


grafo=[]
for i in range(N**2):
    grafo.append ([])

def get_persona(ragazzi,pos):
    min_=float('inf')
    idx=-1
    for i in range(len(ragazzi)):
        x_r=ragazzi[i][0][0]
        y_r=ragazzi[i][0][1]
        x_c=pos[0]
        y_c=pos[1]
        x_dis=abs(x_r-x_c)
        y_dis=abs(y_r-y_c)
        tot=x_dis+y_dis
        if tot<min_:
            min_=tot
            min_x=x_r
            min_y=y_r
            idx=i
        else:
            if tot==min_:
                if x_r<min_x:
                    min_=tot
                    min_x=x_r
                    min_y=y_r
                    idx=i
                elif x_r==min_x:
                    if y_r<min_y:
                        min_=tot
                        min_x=x_r
                        min_y=y_r
                        idx=i

    return idx
    



sol=[]
ris=0
pos=(Mx,My)
for i in range(N**2):
    nr=get_persona(ragazzi,pos)
    if nr not in sol :
        sol.append(nr)
        ris+=1
    pos=(ragazzi[nr][1][0],ragazzi[nr][1][1])

print(ris)

