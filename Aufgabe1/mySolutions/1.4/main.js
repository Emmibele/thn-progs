const readline = require('readline');
const { newton_sqrt, insertion_sort } = require('./implementation.js')

const rl = readline.createInterface({ input: process.stdin, output: process.stdout });
const prompt = (query) => new Promise((resolve) => rl.question(query, resolve));

(async () => {
  try {
    const number = await prompt("Input Number: ");
    const precision = await prompt("decimal precision points: ")

    console.log("sqrt of ", number, " with precision ", precision, ": ", newton_sqrt(number, precision));
    array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
    insertion_sort(array)
    console.log(array);
    rl.close();
  } catch (e) {
    console.error("Unable to prompt", e);
  }
})();

// When done reading prompt, exit program 
rl.on('close', () => process.exit(0));
