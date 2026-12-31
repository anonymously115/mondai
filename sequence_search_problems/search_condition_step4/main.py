N = int(input())
P = [tuple(map(int, a.split())) for a in (input() for _ in range(N))]
X, Y = A[-1]
K = int(input())
print(sum(abs(x - X) + abs(y - Y) <= K for x, y in P))
