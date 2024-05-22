# j = 0

def bla():
  j = 0
  
  def blub():
    nonlocal j
    j = j + 1
    print(j)

  return blub


arr = []

for i in range(0,10):
  arr.append(bla())

for func in arr:
  func()