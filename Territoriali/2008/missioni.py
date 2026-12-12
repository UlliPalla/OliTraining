import sys
import heapq
import bisect
sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
def risolvi():
    
    input_data = sys.stdin.read().split()
    N=int(input_data[0])
 
    persone=[]
    p=1
    for _ in range(N):
        a=int(input_data[p])
        b=int(input_data[p+1])
        persone.append((a,b))
        p+= 2

    
    persone.sort(key=lambda x:x[1])
    g=0
    sol=0
    idx=0
    ordine=[]
    for idx in range(N):
        if persone[idx][0]+g<=persone[idx][1]:
           sol+=1
           g+=persone[idx][0]
           bisect.insort(ordine,persone[idx][0])
        elif ordine[-1]>persone[idx][0]:
            
            g+=persone[idx][0]
            g-=ordine[-1]
            ordine.pop()
            bisect.insort(ordine,persone[idx][0])

    print(sol)



risolvi()