#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int n;
    while (1) {
        printf("Enter matrix size N (0 to exit): ");
        if (scanf("%d", &n) != 1 || n <= 0) break;

        clock_t t = clock();
        double *m = malloc((size_t)n * n * sizeof(double));
        if (!m) { printf("Not enough memory\n"); continue; }
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                m[(size_t)i * n + j] = i + j;
        printf("Time: %f s\n", (double)(clock() - t) / CLOCKS_PER_SEC);
        free(m);
    }
    return 0;
}