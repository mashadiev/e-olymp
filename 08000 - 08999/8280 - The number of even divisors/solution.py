a = int(input())
cut_bolen_sayisi = 0

for i in range(1, a + 1):
    if a % i == 0 and i % 2 == 0:
        cut_bolen_sayisi += 1

print(cut_bolen_sayisi)
