a, b = map(int, input().split())
qq = [int(i) for i in input().split()]
qq_dict = {}
for num in qq:
    if num in qq_dict:
        qq_dict[num] += 1
    else:
        qq_dict[num] = 1
results = []
for _ in range(b):
    t = int(input())
    if t in qq_dict:
        results.append(str(qq_dict[t]))
    else:
        results.append("0")

print("\n".join(results))
