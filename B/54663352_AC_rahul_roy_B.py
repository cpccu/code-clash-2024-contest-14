x = input()
s = x[0]
if x[0].islower():
    s = x[0].upper()

print(s+x[1::])
