number = abs(int(input()))
digit = abs(int(input()))
count = 0

while number > 0:
    current_digit = number % 10

    if current_digit == digit:
        count += 1

    number = number // 10

print(count)