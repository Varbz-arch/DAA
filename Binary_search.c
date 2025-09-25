#include<stdio.h>
#include<time.h>

// int binarySearch(int arr[], int low, int high, int x){  //iterative case
//     while( low<=high){
//         int mid = low +(high- low)/2;
//         if (arr[mid]==x){
//             return mid;
//         }
//         if (arr[mid]<x){
//             low=mid+1;
//         }else{
//             high= mid-1;
//         }
//     }
//     return -1; 
// }

int binarySearch(int arr[], int low, int high, int x) { //Recursive case
    if (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == x) {
            return mid;
        }
        if (arr[mid] > x) {
            return binarySearch(arr, low, mid - 1, x);
        } else {
            return binarySearch(arr, mid + 1, high, x);
        }
    }
    return -1; 
}
int main() {
    clock_t start, end;
    double CPU_time_used;
    start= clock();
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];  
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int x, low=0, high=n-1;
    printf("Enter element to search: ");
    scanf("%d", &x);
    int result = binarySearch(arr, low, high , x);
    if (result != -1)
        printf("Element %d found at index %d\n", x, result);
    else
        printf("Element %d not found in the array\n", x);
    
    end=clock();
    CPU_time_used= ((double)(end-start)) / CLOCKS_PER_SEC;
    printf("Time used: %lf", CPU_time_used);
    return 0;
}
 