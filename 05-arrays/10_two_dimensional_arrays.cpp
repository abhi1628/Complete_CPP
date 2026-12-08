// 2D arrays (matrices): addition, transpose and multiplication.
#include <iostream>

const int N = 3;

void print(const int m[N][N]) {
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j)
            std::cout << m[i][j] << '\t';
        std::cout << '\n';
    }
}

int main() {
    int a[N][N] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int b[N][N] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int sum[N][N], transpose[N][N], product[N][N] = {};

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j) {
            sum[i][j] = a[i][j] + b[i][j];
            transpose[j][i] = a[i][j];
        }

    // product[i][j] is row i of a dotted with column j of b.
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            for (int k = 0; k < N; ++k)
                product[i][j] += a[i][k] * b[k][j];

    std::cout << "A + B\n";
    print(sum);
    std::cout << "transpose(A)\n";
    print(transpose);
    std::cout << "A x B\n";
    print(product);
    return 0;
}
