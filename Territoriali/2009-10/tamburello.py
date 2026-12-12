import sys

sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
N, *lst = map(int, sys.stdin.read().split())

for i in range((len(lst))//2,-1,-1):
    if i>0:
        if len(lst)%i==0:
            pat=lst[:i]
            gd=True
            for j in range(1,len(lst)//i):
                k=lst[i*j:i*(j+1)]
                if pat==lst[i*j:i*(j+1)]:
                    pass
                else:
                    gd=False
                    break
            if gd:
                lst=pat
if len(lst)!=N:
    for i in range(len(lst)):
        print(lst[i],end=" ")
else:
    print(2)

