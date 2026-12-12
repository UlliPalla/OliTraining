import sys
sys.setrecursionlimit(200000)

N = int(input().strip())
T = list(map(int, input().strip().split()))
Dp_dict_b={(0,1):0,(0,0):0}
def f(m,bit,T,Dp_dict):
    if (m,bit) in Dp_dict:
        return Dp_dict[(m,bit)]
    else:
        if bit==1:
            Dp_dict[(m,bit)]= f(m-1,0,T,Dp_dict)+T[N-m]
        elif bit==0:
            Dp_dict[(m,bit)]= min(f(m-1,1,T,Dp_dict),(f(m-1,0,T,Dp_dict)+T[N-m]))
        
    return Dp_dict[(m, bit)]
   




print(f(N,0,T,Dp_dict_b))