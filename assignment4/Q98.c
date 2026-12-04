#include <stdio.h>
#include <stdlib.h>


int** allocateMatrix(int rows, int cols) {
    int **mat = (int **)malloc(rows * sizeof(int *));
    for (int i = 0; i < rows; i++) {
        *(mat + i) = (int *)malloc(cols * sizeof(int));
    }
    return mat;
}


void inputMatrix(int **mat, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", (*(mat + i) + j));
        }
    }
}


void multiplyMatrices(int **A, int **B, int **C, int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            *(*(C + i) + j) = 0;
            for (int k = 0; k < c1; k++) {
                *(*(C + i) + j) += (*(*(A + i) + k)) * (*(*(B + k) + j));
            }
        }
    }
}


void displayMatrix(int **mat, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", *(*(mat + i) + j));
        }
        printf("\n");
    }
}


void freeMatrix(int **mat, int rows) {
    for (int i = 0; i < rows; i++) {
        free(*(mat + i));
    }
    free(mat);
}

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    
    if (c1 != r2) {
        printf("Matrix multiplication not possible! Columns of A must equal rows of B.\n");
        return 1;
    }

    
    int **A = allocateMatrix(r1, c1);
    int **B = allocateMatrix(r2, c2);
    int **C = allocateMatrix(r1, c2);

    printf("Enter elements of Matrix A (%dx%d):\n", r1, c1);
    inputMatrix(A, r1, c1);

    printf("Enter elements of Matrix B (%dx%d):\n", r2, c2);
    inputMatrix(B, r2, c2);

    multiplyMatrices(A, B, C, r1, c1, c2);

    printf("Product of Matrix A and Matrix B (%dx%d):\n", r1, c2);
    displayMatrix(C, r1, c2);

    
    freeMatrix(A, r1);
    freeMatrix(B, r2);
    freeMatrix(C, r1);

    return 0;
}
