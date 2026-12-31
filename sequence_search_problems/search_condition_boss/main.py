N = int(input())
students = [(s, int(t)) for s, t in (input().split() for _ in range(N))]
K, L  = map(int, input().split())
print(*[s for s, t in students if K <= t <= L], sep='\n')
