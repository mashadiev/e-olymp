n, m = map(int, input().split())

for i in range(min(n, m), max(n, m) + 1):
    first_digit = i // 100
    second_digit = (i // 10) % 10
    third_digit = i % 10

    if first_digit != second_digit and second_digit != third_digit and first_digit != third_digit:
        print(i)