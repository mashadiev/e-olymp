a = int(input())
b = [int(i) for i in input().split()]
c = ''
for i in range(len(b)):
    if b[i] % 2 == 1:
        c += str(b[i]) + ' '
print(c.strip())
