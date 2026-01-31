
n = input() 


count_lucky_digits = sum(1 for digit in n if digit == '4' or digit == '7')

count_str = str(count_lucky_digits)


if all(digit == '4' or digit == '7' for digit in count_str):
    print("YES")
else:
    print("NO")
