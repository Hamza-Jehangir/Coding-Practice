def square_sum(numbers):
    sum = 0
    for i in range(len(numbers)):
        sum = sum + numbers[i] ** 2
    return sum
    
numbers = [1,2,2]
result = square_sum(numbers)
print(result)

# Question stated to solve for sum of squares of the numbers in the list.
# The function `square_sum` takes a list of numbers, iterates through each number, squares it, 
# and adds it to a cumulative sum. Finally, it returns the total sum of squares. 
# In this case, for the input list [1, 2, 2], the output will be 9 (1^2 + 2^2 + 2^2 = 1 + 4 + 4 = 9).