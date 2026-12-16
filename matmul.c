#include <stdio.h>

#define N 1500

static double A[N][N], B[N][N], C[N][N];

int main(void) {
    /* заповнюємо матриці A і B */
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++) {
            A[i][j] = (i + j) % 10;
            B[i][j] = (i * 2 + j) % 7;
        }

    /* множення C = A * B */
    for (int i = 0; i < N; i++)
        for (int k = 0; k < N; k++)
            for (int j = 0; j < N; j++)
                C[i][j] += A[i][k] * B[k][j];

    /* контрольна сума, щоб порівнювати результати версій */
    double sum = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            sum += C[i][j];

    printf("checksum: %.0f\n", sum);
    return 0;
}
