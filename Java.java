import java.util.Scanner;
public class Matrix {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        while (true) {
            System.out.print("Enter matrix size N (0 to exit): ");
            if (!sc.hasNextInt ()) break;
            int n = sc.nextInt();
            if (n <= 0) break;

            long start = System.nanoTime();
            double[][] m = new double[n][n];
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    m[i][j] = i + j;
            System.out.println("Time: " + (System.nanoTime() - start) / 1e9 + " s");
        }
    }
}