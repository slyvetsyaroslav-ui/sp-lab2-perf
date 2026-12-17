#include <stdio.h>

#define N 1500

static double A[N][N], B[N][N], C[N][N];

__attribute__((noinline)) void init_matrices(void) {
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) {
            A[i][j] = (i + j) % 10;
            B[i][j] = (i * 2 + j) % 7;
        }
}

__attribute__((noinline)) void multiply(void) {
    for (int i = 0; i < N; i++)
        for (int k = 0; k < N; k++)
            for (int j = 0; j < N; j++)
                C[i][j] += A[i][k] * B[k][j];
}

__attribute__((noinline)) double checksum(void) {
    double sum = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            sum += C[i][j];
    return sum;
}

int main(void) {
    init_matrices();
    multiply();
    printf("checksum: %.0f\n", checksum());
    return 0;
}
