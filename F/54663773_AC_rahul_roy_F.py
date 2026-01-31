def army(k, n, w):
   cost= k * (w * (w + 1)) // 2
   tk = max(0,cost- n)
   return tk

k, n, w = map(int, input().split())
print(army(k, n, w))
