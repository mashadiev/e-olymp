number = int(input())

if 1 <= number <= 12:
    months = [
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    ]

    print(months[number - 1])