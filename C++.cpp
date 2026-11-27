#include <iostream>
#include <vector>
#include <chrono>
int main() {
    int n;
    while (true) {
        std::cout << "Enter matrix size N (0 to exit): ";
        if (!(std::cin >> n) || n <= 0) break;

        auto t = std::chrono::high_resolution_clock::now();
        std::vector<std::vector<double>> m(n, std::vector<double>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                m[i][j] = i + j;
        std::chrono::duration<double> d = std::chrono::high_resolution_clock::now() - t;
        std::cout << "Time: " << d.count() << " s\n";
    }
}