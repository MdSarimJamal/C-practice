/*Matrix Multiplication

C[i][j] = Σ A[i][k] * B[k][j]

Condition: cols(A)=rows(B).
write a c program multiplying a 2*2 matrix*/

#include <stdio.h>
int main() {
    int matrix1[2][2], matrix2[2][2], product[2][2];
    int i, j, k;

    // Input first matrix
    printf("Enter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Initialize product matrix to 0
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            product[i][j] = 0;
        }
    }

    // Multiply matrices
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                product[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    // Print product matrix
    printf("\nProduct of matrices:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}
