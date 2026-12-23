a = int(input())
b = [int(i) for i in input().split()]
for i in range(1, len(b)):
    if b[i] > b[i - 1]:
        print(b[i])
