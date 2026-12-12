
#!/usr/bin/env python3
# NOTA: si raccomanda di usare questo template anche se non lo si capisce completamente.

import sys

# decommenta le due righe seguenti se vuoi leggere/scrivere da file
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

line1 = sys.stdin.readline().split()
K, R = map(int, line1)
presenti = set()
visto=[False]*2001
for _ in range(K):
    presenti.add(int(sys.stdin.readline().strip()))

for i in presenti:
    visto[i]=True
if 1 in presenti:
    print(0)
else:  
    regole = {}
    
    for _ in range(R):
        parti = list(map(int, sys.stdin.readline().split()))
        sostanza_target = parti[0]
        requisiti = parti[2:]
        regole[sostanza_target] = requisiti
        

    
                


    gd=True
    stack=[1]
    sol=0
    while stack:
        node=stack.pop()
        if node not in presenti :
            if node not in regole:
                sol=-2 
                break
            else:
                for el in regole[node]:
                    if visto[el]==False:
                        stack.append(el)
                        sol+=1
                        visto[el]=True
                    
                visto[node]=True
        
            

   
   

    print(sol+1)
    
    


