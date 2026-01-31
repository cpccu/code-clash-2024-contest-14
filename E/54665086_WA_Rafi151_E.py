
x = int(input())


steps_of_3 = x // 3
remainder = x % 3


if remainder > 0:
    total_steps = steps_of_3 + 1
else:
    total_steps = steps_of_3


print(total_steps)
