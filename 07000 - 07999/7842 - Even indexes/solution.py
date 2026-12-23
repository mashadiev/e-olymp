a = int(input())
b = [int(i) for i in input().split()]

for _ in range(a - len(b)):
    b.append(int(input()))

for i in range(0, len(b), 2):
    print(b[i], end=" ")
