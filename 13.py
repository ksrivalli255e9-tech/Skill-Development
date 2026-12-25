n = int(input("Enter the number:"))

power = len(str(n))
sum = 0

temp = n

while temp > 0:
    digit = temp % 10
    sum = sum + digit ** power
    temp = temp // 10

if n == sum:
    print("Armstrong Number")
else:
    print("Not an Armstrong Number")

