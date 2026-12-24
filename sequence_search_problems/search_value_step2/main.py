N = int(input())
A = list(map(int, input().split()))
K = int(input())
if K in A:
    print(N - A[::-1].index(K))
else:
    print(0)
