N = int(input())
A = list(map(int, input().split()))
K = int(input())
idx = 0
while K in A[idx:]:
    idx = A.index(K, idx) + 1
    print(idx)