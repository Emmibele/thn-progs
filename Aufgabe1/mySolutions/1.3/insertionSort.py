def insertion_sort(array):
  # arr = array
  for i in range(1, len(array)):
    x = array[i]
    j = i
    while (j>0 and array[j-1]>x):
      array[j] = array[j-1]
      j -= 1
    array[j] = x
  # return array

array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
insertion_sort(array)
for val in array:
  print(val)