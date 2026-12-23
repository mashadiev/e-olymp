n = int(input())

array = [[int(i) for i in input().split()] for j in range(n)]

for i in range(1, n):
    array[i][0] += array[i - 1][0]
    array[i][-1] += array[i - 1][-1]

    for j in range(1, i):
        array[i][j] += max(array[i - 1][j], array[i - 1][j - 1])

print(max(array[-1]))