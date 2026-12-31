N = int(input())
A = list(map(int, input().split()))
print(1 + max(i for i, a in enumerate(A) if a % 2 == 1))
