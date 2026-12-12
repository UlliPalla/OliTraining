

def salta(X: int, Y: int) -> int:
    if Y<X:
        return 500+X-Y
    else:
        return 0

if __name__ == '__main__':
    X, Y = map(int, input().split())
    print(salta(X, Y))
