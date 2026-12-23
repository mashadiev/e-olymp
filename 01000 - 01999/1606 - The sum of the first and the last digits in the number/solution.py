number = abs(int(input()))

last_digit = number % 10
first_digit = int(str(number)[0])

sum = first_digit + last_digit

print(sum)