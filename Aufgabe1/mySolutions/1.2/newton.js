function newton_sqrt(number, decimalPrecision) {
  shiftFactor = Math.pow(10, decimalPrecision)
  previousGuess = number / 2
  newGuess = newtonGuessSqrt(previousGuess, number)

  while (Math.trunc((previousGuess - newGuess) * shiftFactor) != 0) {
    // console.log(previousGuess);
    previousGuess = newGuess
    newGuess = newtonGuessSqrt(previousGuess, number)
  }
  return newGuess
}

function newtonGuessSqrt(previousGuess, number) {
  return previousGuess - (previousGuess * previousGuess - number) / (2 * previousGuess)
}


const readline = require('readline');

const rl = readline.createInterface({ input: process.stdin, output: process.stdout });
const prompt = (query) => new Promise((resolve) => rl.question(query, resolve));

(async () => {
  try {
    const number = await prompt("Input Number: ");
    const precision = await prompt("decimal precision points: ")

    console.log("sqrt of ", number, " with precision ", precision, ": ", newton_sqrt(number, precision));
    rl.close();
    
  } catch (e) {
    console.error("Unable to prompt", e);
  }
})();

// When done reading prompt, exit program 
rl.on('close', () => process.exit(0));
