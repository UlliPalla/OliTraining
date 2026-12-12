import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')


import sys
N = int(sys.stdin.readline().strip())

voti = []

for _ in range(N):
    riga = list(map(int, sys.stdin.readline().split()))
    voti.append(riga)

sol=[]
max_=sum(voti[0])
idx=0
for i in range(N):
    s=sum(voti[i])
    if s>max_:
        max_=s
        idx=i
    print(idx+1)