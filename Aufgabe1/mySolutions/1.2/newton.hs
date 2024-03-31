
main = do
  putStrLn "input Number: "
  inputNum <- getLine
  putStrLn "input Precision: "
  inputPrec <- getLine

  let num = read inputNum :: Double
  let precision = read inputPrec :: Int
  print(newton_sqrt num precision)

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
