con <- file("stdin")
open(con)
while (TRUE) {
  cat("Enter matrix size N (0 to exit): ")
  line <- readLines(con, n = 1)
  if (length(line) == 0) break
  n <- suppressWarnings(as.integer(line))
  if (is.na(n) || n <= 0) break

  t <- system.time({
    m <- matrix(0, nrow = n, ncol = n)
    for (i in 1:n)
      for (j in 1:n)
        m[i, j] <- i + j
  })
  print(t["elapsed"])
}
close(con)