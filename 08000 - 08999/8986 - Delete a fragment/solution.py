soz = input()
a, b = map(int, input().split())
yeni_soz = soz[:a] + soz[b + 1:]
print(yeni_soz)
