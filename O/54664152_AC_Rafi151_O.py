
n = int(input())  
magnets = [input().strip() for _ in range(n)]  


groups = 1


for i in range(1, n):
    if magnets[i] != magnets[i - 1]:  
        groups += 1  # A new group is formed


print(groups)
