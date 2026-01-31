
n = int(input())
max1 = 0
c = 0

for _ in range(n):
    a, b = map(int, input().split())
    c -= a
    c += b
    max1 = max(max1, c)


print(max1)
