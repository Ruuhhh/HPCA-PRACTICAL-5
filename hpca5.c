// vector_addition_openmp.c
#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main() {
    int N = 1000000; // Number of elements in the vectors
    size_t size = N * sizeof(int);

    int *A, *B, *C;
    A = (int*)malloc(size);
    B = (int*)malloc(size);
    C = (int*)malloc(size);

    // Initialize vectors A and B
    for (int i = 0; i < N; i++) {
        A[i] = i;
        B[i] = 2 * i;
    }

    double start_time = omp_get_wtime();

    // Parallel vector addition
    #pragma omp parallel for
    for (int i = 0; i < N; i++) {
        C[i] = A[i] + B[i];
    }

    double end_time = omp_get_wtime();

    // Display first 10 results for verification
    printf("First 10 results:\n");
    for (int i = 0; i < 10; i++)
        printf("C[%d] = %d\n", i, C[i]);

    printf("\nExecution Time: %f seconds\n", end_time - start_time);

    // Free memory
    free(A);
    free(B);
    free(C);

    return 0;
}
