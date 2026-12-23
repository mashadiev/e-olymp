num = int(input())
cavab = 1

while num > 0:
    reqem = num % 10
    if reqem != 0:
        cavab *= reqem
    num //= 10

print(cavab)
