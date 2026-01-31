
x = int(input())


steps = 0

steps += x // 5
x %= 5  # Remaining distance after taking 5-unit steps


steps += x // 2
x %= 2  # Remaining distance after taking 2-unit steps


steps += x  # Remaining distance can only be 0 or 1


print(steps)
