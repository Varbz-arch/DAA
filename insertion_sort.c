#include <stdio.h>
#include<time.h>
#include<stdlib.h>


void insertionSort(int arr[], int n) {
    int key, i, j;
    for (int j = 2; j < n; j++) {
        key = arr[j]; 
        i = j - 1;
        while (i >= 0 && arr[i] > key) {
            arr[i + 1] = arr[i];
            i--; //i=i-1
        }
        arr[i + 1] = key;
    }
}

void printArr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {

    clock_t start, end;
    double CPU_time_used;


    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n]; 
    //For random numbers
    srand(time(0));  //srand = seed random
    // printf("Enter the elements (ascending) :\n");
    for (int i = 0; i < n; i++) {
        // scanf("%d", &arr[i]);
        arr[i] = rand() % 1000;
    }
    // clock_t start, end;
    // double CPU_time_used;
    // start= clock();

    printf("Original array: ");
    printArr(arr, n);
    start= clock();

    insertionSort(arr, n);

    printf("Sorted array: ");
    printArr(arr, n);


    end=clock();
    CPU_time_used= ((double)(end-start)) / CLOCKS_PER_SEC;
    printf("Time used: %lf", CPU_time_used);

    return 0;
}
