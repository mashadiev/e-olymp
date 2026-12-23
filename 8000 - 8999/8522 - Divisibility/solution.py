a, b = map(int, input().split())
if a % b != 0:
    c = a // b
    f = a % b
    print(c, f)
else:
    print("Divisible")
