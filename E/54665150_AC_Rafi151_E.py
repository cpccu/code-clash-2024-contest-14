# Input
x = int(input())


full_steps = x // 5
remainder = x % 5

if remainder > 0:
    total_steps = full_steps + 1
else:
    total_steps = full_steps


print(total_steps)
