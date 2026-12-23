a = int(input())
if a < -4:
    c = a + 5
elif -4 <= a <= 7:
    c = a * a - 3 * a
else:
    c = a * a * a + 2 * a
print(c)
