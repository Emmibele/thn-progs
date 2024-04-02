import Implementation

main = do
  putStrLn "input Number: "
  inputNum <- getLine
  putStrLn "input Precision: "
  inputPrec <- getLine

  let num = read inputNum :: Double
  let precision = read inputPrec :: Int
  print(Implementation.newton_sqrt num precision)

  let array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
  print (insertion_sort array)