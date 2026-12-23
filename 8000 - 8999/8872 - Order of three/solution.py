a, b, c = map(int, input().split())

if a > b and a > c and b > c:
    print(c, b, a)
elif a > b and a > c and b < c:
    print(b, c, a)
elif a < b and a > c and b > c:
    print(c, a, b)
elif a < b and a < c and b > c:
    print(a, c, b)
elif a > b and a < c and b < c:
    print(b, a, c)
elif a < b and a < c and b < c:
    print(a, b, c)
