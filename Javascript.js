const readline = require("readline");
const rl = readline.createInterface({ input: process.stdin, output: process.stdout });

function ask() {
  rl.question("Enter matrix size N (0 to exit): ", (answer) => {
    const n = parseInt(answer);
    if (!(n > 0)) { rl.close(); return; }

    const start = performance.now();
    const m = Array.from({ length: n }, () => new Array(n));
    for (let i = 0; i < n; i++)
      for (let j = 0; j < n; j++)
        m[i][j] = i + j;
    console.log(`Time: ${(performance.now() - start).toFixed(2)} ms`);
    ask();
  });
}
ask();