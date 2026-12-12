N, M = map(int, input().strip().split())

A = list(map(int, input().strip().split()))

B = 0

# INSERT YOUR CODE HERE
f = [0]*M
for a in A:
    f[a]+=1
start=0
stop=0
empty=0
max_empty=0
first_full=0
while f[first_full]==0 and first_full<M:
    first_full+=1
for i in range(first_full, M+first_full+1):
    if f[i%M]==0:
        empty+=1
    else:
        if empty>max_empty:
            max_empty=empty
            start=i%M
            stop=(i-empty-1)%M
        empty=0

if stop<start:
    stop+=M
elif max_empty==0:
    start=0
    stop=M-1
print(stop-start)
for i in range(start, stop):
    print(i%M, end=' ')
print()