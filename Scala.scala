import scala.io.StdIn

object Matrix extends App {
  var running = true
  while (running) {
    print("Enter matrix size N (0 to exit): ")
    val line = StdIn.readLine()
    val n = if (line == null) 0 else line.trim.toIntOption.getOrElse(0)
    if (n <= 0) running = false
    else {
      val start = System.nanoTime()
      val m = Array.ofDim[Double](n, n)
      for (i <- 0 until n; j <- 0 until n)
        m(i)(j) = i + j
      println(s"Time: ${(System.nanoTime() - start) / 1e9} s")
    }
  }
}