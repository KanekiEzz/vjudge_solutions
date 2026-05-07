import sys

def main():
    input = sys.stdin.readline
    
    N = int(input())

    arg = [0] * (N + 1)

    for _ in range(N - 1):
        u, v = map(int, input().split())
        arg[u] += 1
        arg[v] += 1

    ans = sum(1 for i in range(1, N + 1) if arg[i] == 1)
    print(ans)

if __name__ == "__main__" :
    main()