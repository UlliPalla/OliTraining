import sys

# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

N, C, W = map(int, input().strip().split())

T = list(map(int, input().strip().split()))

ans = 0
T.sort(reverse=True)

DP_max=[0]
for i in range(0,N,C):
    DP_max.append(max(T[i:i+C]))


for i in range(len(DP_max)-1):
    ans+=max(W,DP_max[i])
ans+=DP_max[-1]

print(ans)

sys.stdout.close()
