a, b, c, d, e = map(int, input().split())

if (a <= d and b <= e) or (a <= e and b <= d) or (a <= d and c <= e) or (c <= d and a <= e) or (c <= d and b <= e) or (b <= d and c <= e):
    print("YES")
else:
    print("NO")