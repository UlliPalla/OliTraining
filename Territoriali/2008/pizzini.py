
import sys
import math
# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

N = int(input())

lista = []

for _ in range(N):
    numero=input()
    lista.append(numero)

ordl=[]
for l in lista:
    s=str(l)
    li=list(s)
    lin=[]
    for c in li:
        lin.append(int(c))
    lin.sort()

    
    ordl.append(lin)


occ=[]
for _ in range(N):
    occ.append(0)
for i in range(len(ordl)):
    
    for j in range(len(ordl)):
        if ordl[i]==ordl[j]:
           
            occ[j]+=1
            


sol=''
for i in range(N):
    sol+=str(lista[i])[occ[i]-1]
print(sol)

