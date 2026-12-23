a, b, c = map(int, input().split())
if a + b > c and abs(a - b) < c or a + c > b and abs(a - c) < b or c + b > a and abs(c - b) < a:
    print("YES")
else:
    print("NO")
