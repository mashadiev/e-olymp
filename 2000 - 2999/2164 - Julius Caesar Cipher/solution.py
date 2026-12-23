alphabet = 'ABCDEFGHIJKLMNOPQRSTUVWXYZ'

word = input().upper()
shift = int(input())
result = ""

for letter in word:
    if letter in alphabet:
        index = (alphabet.index(letter) - shift) % 26
        result += alphabet[index]
    else:
        result += letter

print(result)