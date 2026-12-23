n = int(input())
a = [int(i) for i in input().split()]

for i in range(0, n - 1, 2):
    a[i], a[i + 1] = a[i + 1], a[i]

if n % 2 != 0:
    print(*a[:-1], a[-1])
else:
    print(*a)
