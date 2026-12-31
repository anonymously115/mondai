N = int(input())
P = [tuple(map(int, a.split())) for a in (input() for _ in range(N))]
Xs, Xt = map(int, input().split())
Ys, Yt = map(int, input().split())
print(sum(Xs <= x <= Xt and Ys <= y <= Yt for x, y in P))
