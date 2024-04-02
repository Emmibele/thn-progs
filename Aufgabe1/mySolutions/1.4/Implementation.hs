module Implementation ( newton_sqrt, insertion_sort) where

insert :: Int -> [Int] -> [Int]
insert x [] = [x]                                 -- x war kleinstes Element
insert x (y:arr)  | x < y     = x:y:arr           -- korrekte Reihenfolge
                  | otherwise = y:(insert x arr)  -- tausche betrachtete Elemente

insertion_sort :: [Int] -> [Int]
insertion_sort [x] = [x]  -- Ende ursprg. Input
insertion_sort (x:arr) = insert x (insertion_sort arr) -- "for x in input..."

newton_sqrt :: Double -> Int -> Double
newton_sqrt number precision = newton_sqrt_step number (number/2) (10^precision)

newton_sqrt_step :: Double -> Double -> Int -> Double
newton_sqrt_step number guess precisionShift = do
  let newGuess = newton_sqrt_guess number guess
  let imprecision = round ((newGuess - guess) * fromIntegral precisionShift) :: Int
  if  imprecision /= 0
    then newton_sqrt_step number newGuess precisionShift
    else newGuess

newton_sqrt_guess :: Double -> Double -> Double
newton_sqrt_guess number previousGuess = previousGuess - (previousGuess^2 - number) / (2*previousGuess)
