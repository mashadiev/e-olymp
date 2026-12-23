a = input()
son = ""
for i in range(len(a)):
    if a[i] == 'a':
        son += 'b'
    elif a[i] == 'b':
        son += 'a'
    else:
        son += a[i]

print(son)
