#include <stdio.h>
#define MAX 10

void add(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            C[i][j] = A[i][j] + B[i][j];
}

void subtract(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            C[i][j] = A[i][j] - B[i][j];
}

void strassen(int n, int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX]) {
    if (n == 1) {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    int k = n/2;
    int A11[MAX][MAX], A12[MAX][MAX], A21[MAX][MAX], A22[MAX][MAX];
    int B11[MAX][MAX], B12[MAX][MAX], B21[MAX][MAX], B22[MAX][MAX];
    int C11[MAX][MAX], C12[MAX][MAX], C21[MAX][MAX], C22[MAX][MAX];
    int M1[MAX][MAX], M2[MAX][MAX], M3[MAX][MAX], M4[MAX][MAX], M5[MAX][MAX], M6[MAX][MAX], M7[MAX][MAX];
    int temp1[MAX][MAX], temp2[MAX][MAX];

    // Divide A and B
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

    // Strassen’s formulas
    add(k, A11, A22, temp1);
    add(k, B11, B22, temp2);
    strassen(k, temp1, temp2, M1);  // M1 = (A11+A22)(B11+B22)

    add(k, A21, A22, temp1);
    strassen(k, temp1, B11, M2);    // M2 = (A21+A22)B11

    subtract(k, B12, B22, temp2);
    strassen(k, A11, temp2, M3);    // M3 = A11(B12-B22)

    subtract(k, B21, B11, temp2);
    strassen(k, A22, temp2, M4);    // M4 = A22(B21-B11)

    add(k, A11, A12, temp1);
    strassen(k, temp1, B22, M5);    // M5 = (A11+A12)B22

    subtract(k, A21, A11, temp1);
    add(k, B11, B12, temp2);
    strassen(k, temp1, temp2, M6);  // M6 = (A21-A11)(B11+B12)

    subtract(k, A12, A22, temp1);
    add(k, B21, B22, temp2);
    strassen(k, temp1, temp2, M7);  // M7 = (A12-A22)(B21+B22)

    // Compute C11, C12, C21, C22
    add(k, M1, M4, temp1);
    subtract(k, temp1, M5, temp2);
    add(k, temp2, M7, C11);

    add(k, M3, M5, C12);

    add(k, M2, M4, C21);

    add(k, M1, M3, temp1);
    subtract(k, temp1, M2, temp2);
    add(k, temp2, M6, C22);

    // Join results
    for (int i=0; i<k; i++) {
        for (int j=0; j<k; j++) {
            C[i][j] = C11[i][j];
            C[i][j+k] = C12[i][j];
            C[i+k][j] = C21[i][j];
            C[i+k][j+k] = C22[i][j];
        }
    }
}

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

    strassen(n, A, B, C);

    printf("Resultant Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }

    return 0;
}
