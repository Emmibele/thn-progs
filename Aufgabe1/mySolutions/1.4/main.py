import implementation

print(">>SQRT<<")
number = float(input("Input Number:"))
precision = int(input("decimal precision points:"))

sqrt = implementation.newton_sqrt(number,precision)

text = "sqrt of {} with precision {}: {}"
print(text.format(number, precision, sqrt))

print("\n\n>>SORT<<")
array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
implementation.insertion_sort(array)
for val in array:
  print(val)