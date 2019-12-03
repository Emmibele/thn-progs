
oddNum a b = [ x | x <- [a .. b], odd x]

main = do
  putStrLn $ show $ oddNum 1 10
