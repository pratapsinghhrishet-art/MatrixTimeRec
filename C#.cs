using System;
using System.Diagnostics;
class Program {
    static void Main() {
        while (true) {
            Console.Write("Enter matrix size N (0 to exit): ");
            if (!int.TryParse(Console.ReadLine(), out int n) || n <= 0) break;

            var sw = Stopwatch.StartNew();
            double[,] m = new double[n, n];
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    m[i, j] = i + j;
            sw.Stop();
            Console.WriteLine($"Time: {sw.Elapsed.TotalSeconds} s");
        }
    }
}