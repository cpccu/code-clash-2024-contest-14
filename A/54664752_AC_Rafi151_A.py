
s = input().strip()


numbers = list(map(int, s.split('+')))


numbers.sort()


result = '+'.join(map(str, numbers))


print(result)
