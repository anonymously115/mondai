N = int(input())
A = list(map(int, input().split()))
K = int(input())
print(min(a for a in A if a >= K))
