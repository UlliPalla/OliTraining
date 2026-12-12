import sys


sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
# input data
input_data = sys.stdin.read().split()
    
    
N = int(input_data[0])
C = int(input_data[1])
L = [int(x) for x in input_data[2:]]
min_=N

j=0
conta_c=0
colore=[0]*C
part=0
for i in range(N):
    new=L[i]
    if colore[new]==0:
        conta_c+=1
    colore[new]+=1


    while conta_c==C:
        len_=i-j+1
        if len_<min_:
            min_=len_
        colore[L[j]]-=1
        if colore[L[j]]==0:
            conta_c-=1
        j+=1
        

print(min_)



    