def is_lucky(num):
    return all(c in '47' for c in str(num))


def ans(n):
    count = sum(1 for c in str(n) if c in '47')
    return is_lucky(count)

n = input()
if ans(n):
    print("YES")
else:
    print("NO")