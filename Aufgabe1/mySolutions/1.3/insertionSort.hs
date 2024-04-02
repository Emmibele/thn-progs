main = do
  let array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
  print (insertion_sort array)

insert :: Int -> [Int] -> [Int]
insert x [] = [x]                                 -- x war kleinstes Element
insert x (y:arr)  | x < y     = x:y:arr           -- korrekte Reihenfolge
                  | otherwise = y:(insert x arr)  -- tausche betrachtete Elemente

insertion_sort :: [Int] -> [Int]
insertion_sort [x] = [x]  -- Ende ursprg. Input
insertion_sort (x:arr) = insert x (insertion_sort arr) -- "for x in input..."
