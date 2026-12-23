a = int(input())
cem = 0
for i in range(1, a):
    if a % i == 0:
        cem = cem + i

cem = cem + a
print(cem)
