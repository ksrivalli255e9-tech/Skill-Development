a = input("Enter a string:")

vowels = ['a','e','i','o','u','A','E','I','O','U']

count = 0

for i in a:
    if i in vowels:
        count = count + 1

print("Vowels = " ,count)
print("Consonants = " , len(a)-count)