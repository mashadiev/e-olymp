number = int(input())

if number == 0:
    print("0")
else:
    while number != 0:
        digit = number % 10
        number = number // 10
        print(digit, end="")