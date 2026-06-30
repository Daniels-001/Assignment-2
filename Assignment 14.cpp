arr = [12, 5, 8, 2, 19, 7]

smallest = arr[0]

for num in arr:
    if num < smallest:
        smallest = num

print("Smallest number =", smallest)
