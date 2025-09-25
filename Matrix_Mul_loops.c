#include <stdio.h>
int main() {
    int m, n, p, q;
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &m, &n);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &p, &q);

    if (n != p) {
        printf("Matrix multiplication not possible (columns of first != rows of second)\n");
        return 0;
    }

    int A[m][n], B[p][q], C[m][q];

    printf("Enter elements of first matrix (%d x %d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of second matrix (%d x %d):\n", p, q);
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    printf("\nFIRST MATRIX (%d x %d):\n", m, n);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }
    printf("\nSECOND MATRIX (%d x %d):\n", p, q);
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            printf("%d\t", B[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < m; i++) { //FOR C
        for (int j = 0; j < q; j++) {
            C[i][j] = 0;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("FINAL MATRIX:  (%d x %d):\n", m, q);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// #include <stdio.h>
// int main() {
//     int A[4][3] = {   
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9},
//         {10, 11, 12}
//     };

//     int B[3][4] = {   
//         {13, 14, 15, 16},
//         {17, 18, 19, 20},
//         {21, 22, 23, 24}
//     };

//     int C[4][4] = {0};

//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 4; j++) {
//             for (int k = 0; k < 3; k++) {
//                 C[i][j] += A[i][k] * B[k][j];
//             }
//         }
//     }
//     printf("Final matrix:\n");
//     for (int i = 0; i < 4; i++) {
//         for (int j = 0; j < 4; j++) {
//             printf("%d\t", C[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }