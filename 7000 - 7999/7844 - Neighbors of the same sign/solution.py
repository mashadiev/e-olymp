n = int(input())
a = [int(i) for i in input().split()]

f = []

for i in range(n - 1):
    if a[i] * a[i + 1] > 0:
        f.append((a[i], a[i + 1]))

if f:
    for f in f:
        print(f[0], f[1])
