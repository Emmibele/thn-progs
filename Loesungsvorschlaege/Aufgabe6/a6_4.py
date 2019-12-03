
def oddNum(a,b):
  start = a
  end = b
  while start != end:
    if (start % 2) == 1:
      yield start
    start += 1

for x in oddNum(1,10):
  print(x)
