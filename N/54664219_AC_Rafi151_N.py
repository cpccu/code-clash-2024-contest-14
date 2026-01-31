# Input
y = int(input())


def has_distinct_digits(year):
    year_str = str(year)
    return len(year_str) == len(set(year_str))  # True if all digits are unique


year = y + 1


while not has_distinct_digits(year):
    year += 1


print(year)
