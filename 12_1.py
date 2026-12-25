n = int(input("Enter no. of elements:"))

a = []

print("Enter array elements :")
for i in range(0,n):
    x = int(input())
    a.append(x)

a.sort()

print("Largest = " , a[n-1])
print("Smallest = " , a[0])
