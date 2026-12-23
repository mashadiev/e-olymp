from math import *

def solve():
    n = int(input())
    if gcd(n, 10) != 10:
        print(1, n)
    else:
        p2, p5 = 1, 1
        while n % 2 == 0:
            p2 *= 2
            n //= 2
        while n % 5 == 0:
            p5 *= 5
            n //= 5
        if p2 > p5:
            print(p5, n * p2)
        else:
            print(p2, n * p5)


for _ in range(int(input())):
    solve()
