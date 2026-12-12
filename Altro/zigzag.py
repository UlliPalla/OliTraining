import sys


sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
input_data = sys.stdin.read().split()
N = int(input_data[0])
L= [int(x) for x in input_data[1:1+N]]

s=[]
same=0
for i in range(N-1):
    
    if L[i]<L[i+1]:
        s.append(0)
    
    elif L[i]>L[i+1]:
        s.append(1)
    elif L[i]==L[i+1]:
        same+=1


cur=s[0]
ris=N-same
for i in range(1,len(s)):
    if cur==s[i]:
        ris-=1
    else:
        cur=s[i]


print(ris)
