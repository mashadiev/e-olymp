n = int(input())
a = [int(i) for i in input().split()]
maks = max(a)
indeks = a.index(maks) + 1
print(maks, indeks)
