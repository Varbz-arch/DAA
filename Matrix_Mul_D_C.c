#include <stdio.h>
#include <stdlib.h>
#define MAX 10

// Add two matrices
void add(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            C[i][j] = A[i][j] + B[i][j];
}

// Subtract two matrices
void subtract(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            C[i][j] = A[i][j] - B[i][j];
}

// Standard multiplication (base case)
void multiplyNormal(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++) {
            C[i][j] = 0;
            for (int k=0; k<n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
}

// Divide and conquer multiplication
void multiplyDC(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    if (n == 1) {  // base case
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int k = n/2;
    int A11[MAX][MAX], A12[MAX][MAX], A21[MAX][MAX], A22[MAX][MAX];
    int B11[MAX][MAX], B12[MAX][MAX], B21[MAX][MAX], B22[MAX][MAX];
    int C11[MAX][MAX], C12[MAX][MAX], C21[MAX][MAX], C22[MAX][MAX];
    int temp1[MAX][MAX], temp2[MAX][MAX];

    // Divide A and B into 4 parts
    for (int i=0; i<k; i++) {
        for (int j=0; j<k; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j+k];
            A21[i][j] = A[i+k][j];
            A22[i][j] = A[i+k][j+k];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j+k];
            B21[i][j] = B[i+k][j];
            B22[i][j] = B[i+k][j+k];
        }
    }

    // Compute C11 = A11*B11 + A12*B21
    multiplyDC(k, A11, B11, temp1);
    multiplyDC(k, A12, B21, temp2);
    add(k, temp1, temp2, C11);

    // Compute C12 = A11*B12 + A12*B22
    multiplyDC(k, A11, B12, temp1);
    multiplyDC(k, A12, B22, temp2);
    add(k, temp1, temp2, C12);

    // Compute C21 = A21*B11 + A22*B21
    multiplyDC(k, A21, B11, temp1);
    multiplyDC(k, A22, B21, temp2);
    add(k, temp1, temp2, C21);

    // Compute C22 = A21*B12 + A22*B22
    multiplyDC(k, A21, B12, temp1);
    multiplyDC(k, A22, B22, temp2);
    add(k, temp1, temp2, C22);

    // Join results into C
    for (int i=0; i<k; i++) {
        for (int j=0; j<k; j++) {
            C[i][j] = C11[i][j];
            C[i][j+k] = C12[i][j];
            C[i+k][j] = C21[i][j];
            C[i+k][j+k] = C22[i][j];
        }
    }
}

// Driver
int main() {
    int n;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];

    printf("Enter size (power of 2): ");
    scanf("%d", &n);

    printf("Enter Matrix A:\n");
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            scanf("%d", &A[i][j]);

    printf("Enter Matrix B:\n");
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            scanf("%d", &B[i][j]);

    multiplyDC(n, A, B, C);

    printf("Resultant Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }

    return 0;
}
