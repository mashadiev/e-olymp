n, m = map(int, input().split())

if m % n == 0:
    result = m // n
else:
    result = m // n + 1

print(result)