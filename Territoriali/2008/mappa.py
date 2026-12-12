import sys
import heapq

sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')


linea_r = sys.stdin.readline().strip().split()
if not linea_r:
    sys.exit(0)
R = int(linea_r[0])

M = [None] * R

for i in range(R):
   
    M[i] = list(sys.stdin.readline().strip())



DP=[]

for _ in range(R):
    DP.append([float('inf')]*R)

DP[0][0]=1

dir=[(1,1),(1,0),(0,1),(1,-1),(-1,-1),(-1,0),(0,-1),(-1,1)]
stack=[(0,0)]
while stack:
        i,j=stack.pop()
        if M[i][j]=="*":
            for y,x in dir:
                new_y=i+y
                new_x=j+x
                if 0<=new_y<R and 0<=new_x<R and M[new_y][new_x]=="*":
                    if DP[new_y][new_x]>DP[i][j]+1:
                        DP[new_y][new_x]=DP[i][j]+1
                        stack.append((new_y,new_x))


print(DP[R-1][R-1])
