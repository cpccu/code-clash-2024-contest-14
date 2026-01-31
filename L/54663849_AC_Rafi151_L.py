
n = int(input())  
passengers = 0
max_passengers = 0

for _ in range(n):
    a, b = map(int, input().split()) 
    passengers -= a  # Passengers exit the tram
    passengers += b  # Passengers enter the tram
    max_passengers = max(max_passengers, passengers)  


print(max_passengers)
