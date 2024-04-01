main = do
  let array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
  print (insertion_sort array)

insert :: Int -> [Int] -> [Int]
insert x [] = [x]                                 -- x war kleinstes Element
insert x (y:arr)  | x < y     = x:y:arr           -- korrekte Reihenfolge
                  | otherwise = y:(insert x arr)  -- tausche betrachtete Elemente

insertion_sort :: [Int] -> [Int]
insertion_sort [] = []  -- Ende ursprg. Input
insertion_sort (x:arr) = insert x (insertion_sort arr) -- "for x in input..."


-- insertion_sort :: [Int] -> [Int]
-- insertion_sort arr = insertion_sort_step arr []

-- insertion_sort_step :: [Int] -> [Int] -> [Int]
-- insertion_sort_step sortedArr unsortedArr = [0]

-- insertion_sort_inner_step :: int -> [int] -> [int] -> [int]
-- insertion_sort_inner_step number notLookedAt biggerElements = do
--   let len = length notLookedAt
--   if len == 0
--     then [number] ++ biggerElements
--     else do
--       let last = last notLookedAt
--       if last > number 
--         then  