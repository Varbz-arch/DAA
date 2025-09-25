// #include<stdio.h>
// #include<stdlib.h>
// void merge(int arr1[], int n1, int arr2[], int n2, int arr3[]) {
//     int i=0, j=0, k=0;
//     int arr3[sizeof(arr1)+sizeof(arr2)];
//     while ( i < sizeof(arr1) && j < sizeof(arr2)){
//         if (arr1[i] > arr2[j]){
//                 arr3[k++] = arr2[j++];
//         }else{
//             arr3[k++] = arr2[i++];
//         }
//     }
//     while (i < sizeof(arr1)){
//         arr3[k++] = arr1[i++];
//     }
//     while (j < sizeof(arr2)){
//         arr3[k++] = arr2[j++];
//     }
// }

// int mergesort(int arr[], int p, int q )
// int mergersort(int arr[], int q+1, int r)

// int main(){
//     int n1, n2;

//     printf("Enter number of elements in first array: ");
//     scanf("%d", &n1);
//     int arr1[n1];
//     printf("Enter elements of first array (sorted): ");
//     for (int i = 0; i < n1; i++)
//         scanf("%d", &arr1[i]);

//     printf("Enter number of elements in second array: ");
//     scanf("%d", &n2);
//     int arr2[n2];
//     printf("Enter elements of second array (sorted): ");
//     for (int i = 0; i < n2; i++)
//         scanf("%d", &arr2[i]);
//     //FOR THIRD ARRAY 
//     int arr3[n1 + n2];
//     merge(arr1, n1, arr2, n2, arr3);

//     printf("Merged array: ");
//     for (int i = 0; i < n1 + n2; i++)
//         printf("%d ", arr3[i]);
//     printf("\n");

//     return 0;
// }


#include<stdio.h>
void merge(int a[], int p, int q, int r){
    int n1 = q-p+1;
    int n2 = r-q;
    int L[n1], R[n2];

    for (int i = 0; i<n1; i++)
       L[i]=a[p+i];
       for (int j=0; j < n2;j++ )
          R[j] = a[q+1+j];
          int i=0,j=0,k=p;
          while (i<n1 && j<n2){
            if (L[i]<=R[j]){
                a[k]=L[i];
                i++;

        }else{
            a[k]=R[j];
            j++;

        }
          k++;
}
    while (i<n1){
        a[k] = L[i];
            i++;
            k++;
    }
    while (j<n2){
        a[k]=R[j];
        j++;
        k++;
    }

}
void mergesort(int a[],int p, int r){
    if (p<r){
       int q = (p + r) / 2;
        mergesort(a, p, q);
        mergesort(a, q + 1, r);
        merge(a, p, q, r);
    }
 }
int main() {
    int a[] = {10, 7, 6, 3, 5, 9};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    mergesort(a, 0, n - 1);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}