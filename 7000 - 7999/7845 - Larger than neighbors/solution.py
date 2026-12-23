n = int(input())
massiv = list(map(int, input().split()))

reqemler = 0
for i in range(1, n - 1):
    if massiv[i] > max(massiv[i - 1], massiv[i + 1]):
        reqemler += 1

print(reqemler)
