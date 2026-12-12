import sys
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

def solve():
    data = sys.stdin.read().split()
    N = int(data[0])
    S= [int(x) for x in data[1:1+N]]
    p=[0]
    for i in range(N):
        S[i]=S[i]-10
    for i in range(N):
        p.append(p[i]+S[i])
    
    print(p.index(min(p))+1)
    
if __name__ == "__main__":
    solve()

# 27 21 22 23 24 23 24 5 6 7  1 1
