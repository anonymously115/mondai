N = int(input())
students = [(s, int(t)) for s, t in (input().split() for _ in range(N))]
K = int(input())
print(*[s for s, t in students if t >= K], sep='\n')
