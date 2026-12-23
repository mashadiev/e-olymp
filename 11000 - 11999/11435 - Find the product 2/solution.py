giris = int(input())
umumi = 1
for i in range(1, giris + 1):
    x = (1 + (1 / (i * i)))
    umumi = umumi * x
print(umumi)
