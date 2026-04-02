#Imperative Programming Python
#Find the sum of all numbers greater than 10 in a list
#Print out the result

nums = [3,7,12,18,5,21,13,19,1]
result = 0

for num in nums:
    if num > 10:
        result += num
        
#Expected result: 83
print(result)


#Declarative Programming Python 
result = 0

print(f"Result cleares: result is now {result}")

#Consolidated list: [13,18,21,13,19]
result = [sum(num for num in nums if num >10)]

print(result)