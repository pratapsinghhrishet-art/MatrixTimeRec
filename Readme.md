# Competitive Performance Study of Different Programming Languages for Huge Matrix Size Multiplication

A benchmark that measures how long ten programming languages take to create and fill an N × N matrix, for matrix sizes from 1,000 × 1,000 up to 5,000 × 5,000.

![Matrix fill time by language](matrix_times.png)

*Y-axis is logarithmic because MATLAB and R have much larger times than the other languages.*

---

## Languages Compared

C, C++, C#, Python, HTML (JavaScript in the browser), Java, MATLAB, R, JavaScript (Node.js), Scala

## What Is Being Measured

Each program does the same work:

1. Ask the user for the matrix size `N`.
2. Start a timer.
3. Allocate an `N × N` matrix.
4. Fill it using nested loops, setting `m[i][j] = i + j`.
5. Stop the timer and print the elapsed time.
6. Ask for another `N`. Enter `0` (or any non-number) to exit.

## Results

All times are in seconds (HTML and JavaScript were recorded in milliseconds and converted).

| Size | C | C++ | C# | Python | HTML | Java | MATLAB | R | JavaScript | Scala |
|------|--------|--------|--------|--------|--------|--------|---------|-------|--------|--------|
| 1k | 0.0070 | 0.0107 | 0.0065 | 0.0037 | 0.0092 | 0.0234 | 1.2666 | 0.089 | 0.0081 | 0.0379 |
| 2k | 0.0216 | 0.0375 | 0.0275 | 0.0144 | 0.0312 | 0.0275 | 4.9803 | 0.360 | 0.0362 | 0.0476 |
| 3k | 0.0466 | 0.1005 | 0.1083 | 0.0217 | 0.0567 | 0.3019 | 11.3491 | 1.039 | 0.0588 | 0.0622 |
| 4k | 0.0846 | 0.1795 | 0.0914 | 0.0540 | 0.0667 | 0.1006 | 20.1846 | 1.808 | 0.1853 | 0.1473 |
| 5k | 0.1427 | 0.2590 | 0.6428 | 0.0881 | 0.1153 | 0.1149 | 31.6972 | 3.070 | 0.2735 | 0.1103 |

### Observations (from the data above)

- MATLAB has the largest time at every size (31.7 s at 5k), followed by R (3.07 s at 5k).
- Python has the smallest time at every size tested.
- C is faster than C++ at every size.
- C# at 5k (0.6428 s) and Java at 3k (0.3019 s) stand out from their neighbouring sizes. The cause was not investigated.
- C#, Java and Scala do not increase steadily with size: their times at some larger sizes are lower than at smaller ones.


## Author

Hrishet Pratap Singh