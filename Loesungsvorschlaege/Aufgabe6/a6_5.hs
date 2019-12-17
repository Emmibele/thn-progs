
-- Nicht rest-rekursiv
fib 0 = 0
fib 1 = 1
fib n = fib (n-1) + fib (n-2)

-- Rest-rekursiv
fib' n = fibHelper 0 1 n
  where
    fibHelper f1 f2 i
      | i == 0 = f1
      | otherwise = fibHelper (f1+f2) f1 (i-1)

main = do
  putStrLn $ show $ fib' 0
  putStrLn $ show $ fib' 1
  putStrLn $ show $ fib' 2
  putStrLn $ show $ fib' 3
  putStrLn $ show $ fib' 4
  putStrLn $ show $ fib' 5
  putStrLn $ show $ fib' 6
  putStrLn "..."
  putStrLn $ show $ fib' 15
