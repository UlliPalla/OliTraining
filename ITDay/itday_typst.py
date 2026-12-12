import sys


sys.stdin = open('input.txt', 'r')
sys.stdout = open('output.txt', 'w')


def compila(D: int, X: int, N: int, S: int) -> int:
    ans=0
    D-=N*S
    while D-X<0:
        ans+=1
        D+=S
    return ans



if __name__ == '__main__':
    D, X, N, S = map(int, input().split())

    print(compila(D, X, N, S))
