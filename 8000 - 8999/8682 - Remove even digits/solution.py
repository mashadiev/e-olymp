a = abs(int(input()))
eded = 0

while a > 0:
    c = a % 10
    if c % 2 == 1:
        eded = eded * 10 + c
    a = a // 10

reversed_eded = int(str(eded)[::-1])
print(reversed_eded)
