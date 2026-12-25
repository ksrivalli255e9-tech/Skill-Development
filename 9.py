n = int(input("Enter no. of elements:"))

a = []

print("Enter array elements starting from 1 to n:")
for i in range(0,n):
    x = int(input())
    a.append(x)

a.sort()

for i in range(0,n-1):
    j = i+1
    if (a[i]+1)!=a[j]:
        print("Missing element = " , (a[i]+1))
    