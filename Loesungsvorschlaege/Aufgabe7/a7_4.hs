
-- Nicht rest-rekursiv
fac 0 = 1
fac n = n * fac (n-1)

-- Variante 1
facHelper n c
  | n == 1 = c
  | otherwise = facHelper (n-1) n*c

-- Variante 2
facHelper' 1 c = c
facHelper' n c = facHelper' (n-1) n*c

fac' n = facHelper' n 1

main = do
  putStrLn $ show $ fac' 15
