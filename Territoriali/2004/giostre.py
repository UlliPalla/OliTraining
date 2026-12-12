
import sys
import math
# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')
N, M = map(int, input().strip().split())


d=math.gcd(N,M)



for i in range(20,N):
    if math.gcd(N,i)==1:
        print(int(N/d),i)
        break



