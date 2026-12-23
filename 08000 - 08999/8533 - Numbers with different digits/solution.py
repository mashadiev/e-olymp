a, b = map(int, input().split())
qq = []
for i in range(a, b + 1):
    m = i // 1000
    y = i // 100 % 10
    o = i % 100 // 10
    t = i % 10
    if m != y and m != o and m != t and y != o and y != t and o != t:
        qq.append(i)
for i in qq:
    print(i, end=" ")
