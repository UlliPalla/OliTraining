import sys
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
def risolvi():
    
    input_data = sys.stdin.read().split()
    s=str(input_data[0])
    
    N=len(s)
    
    l=[]
    for i in range(N-4):
        if s[i:i+5]=="hello":
            l.append(1)
        if s[i:i+5]=="world":
            l.append(0)
    k=0
    sol=0
    
    for i in range(len(l)):
        if l[i]==1:
            k+=1
        elif l[i]==0:
            sol+=k
    print(sol)


risolvi()