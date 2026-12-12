def trova_min(N, M, A, B):
    x = N * A
    y = ((N + M - 1) // M) * B
    z = (N // M) * B + (N % M) * A
    return min(x, y, z)

with open('input.txt', 'r') as f:
    n, m, a, b = map(int, f.readline().split())

r = trova_min(n, m, a, b)

with open('output.txt', 'w') as f:
    f.write(str(r))