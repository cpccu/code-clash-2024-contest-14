
n, k = map(int, input().split())


for _ in range(k):
    if n % 10 == 0:
        n //= 10  # Divide by 10 if divisible by 10
    else:
        n -= 1  # Otherwise, subtract 1

# Output the result
print(n)
