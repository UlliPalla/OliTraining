import sys

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')
input_data = sys.stdin.read().split()
N = int(input_data[0])
P = [int(x) for x in input_data[1 : N+1]]

st=5000
curr=[0]*54000
curr[st]=1
for i in range(N):
    st+=P[i]
    curr[st]+=1

max_=max(curr)
print(curr.index(max_))

