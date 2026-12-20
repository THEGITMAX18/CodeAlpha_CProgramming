#include <stdio.h>

#define MAX 10

void readMatrix(int m[MAX][MAX], int r, int c, char name) {
    printf("Enter elements of matrix %c (%dx%d):\n", name, r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

void printMatrix(int m[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[i][j] = a[i][j] + b[i][j];
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX],
                      int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];
        }
    }
}

void transposeMatrix(int a[MAX][MAX], int res[MAX][MAX], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            res[j][i] = a[i][j];
}

int main(void) {
    int A[MAX][MAX], B[MAX][MAX], R[MAX][MAX];
    int r1, c1, r2, c2, choice;

    do {
        printf("\n=== Matrix Operations ===\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Transpose\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 1;

        switch (choice) {
            case 1:
                printf("Enter rows and columns (max %d): ", MAX);
                scanf("%d %d", &r1, &c1);
                if (r1 < 1 || c1 < 1 || r1 > MAX || c1 > MAX) {
                    printf("Invalid size.\n");
                    break;
                }
                readMatrix(A, r1, c1, 'A');
                readMatrix(B, r1, c1, 'B');
                addMatrices(A, B, R, r1, c1);
                printf("\nA + B =\n");
                printMatrix(R, r1, c1);
                break;

            case 2:
                printf("Enter rows and columns of A (max %d): ", MAX);
                scanf("%d %d", &r1, &c1);
                printf("Enter rows and columns of B (max %d): ", MAX);
                scanf("%d %d", &r2, &c2);
                if (c1 != r2) {
                    printf("Error: columns of A must equal rows of B.\n");
                    break;
                }
                if (r1 < 1 || c1 < 1 || c2 < 1 || r1 > MAX || c1 > MAX || c2 > MAX) {
                    printf("Invalid size.\n");
                    break;
                }
                readMatrix(A, r1, c1, 'A');
                readMatrix(B, r2, c2, 'B');
                multiplyMatrices(A, B, R, r1, c1, c2);
                printf("\nA x B =\n");
                printMatrix(R, r1, c2);
                break;

            case 3:
                printf("Enter rows and columns (max %d): ", MAX);
                scanf("%d %d", &r1, &c1);
                if (r1 < 1 || c1 < 1 || r1 > MAX || c1 > MAX) {
                    printf("Invalid size.\n");
                    break;
                }
                readMatrix(A, r1, c1, 'A');
                transposeMatrix(A, R, r1, c1);
                printf("\nTranspose of A =\n");
                printMatrix(R, c1, r1);
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
