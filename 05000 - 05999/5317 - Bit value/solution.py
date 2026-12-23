n, k = map(int, input().split())

i = 0
while True:
    if i == k:
        print(n % 2)
        break
    i += 1
    n //= 2
