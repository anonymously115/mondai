N = int(input())
A = list(map(int, input().split()))
K = int(input())
if K in A:
    print(A.index(K) + 1)
else:
    print(0)

