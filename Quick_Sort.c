#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int partition(int Arr[],int p,int r)
{
    int x = Arr[r];
    int i = p-1;
    for(int j=p; j<=(r-1); j++){
        if(Arr[j]<=x){
            i = i+1;
            int temp=Arr[i];
            Arr[i]=Arr[j];
            Arr[j]=temp;
        }
    }
    int temp=Arr[i+1];
    Arr[i+1]=Arr[r];
    Arr[r]=temp;
    return i+1;
}



void quicksort(int b[],int p,int r){
    int q;
    if (p<r){
        q = partition(b,p,r);
        quicksort(b,p,q-1); //left side
        quicksort(b,q+1,r); //right side
    }
}


int main()
{
    clock_t start, end;
    double CPU_time_used;
    start= clock();

    int n ,p = 0,r;
    printf("Enter the number of elements in the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements in the array:");
    for(int i=0;i<n;i++)
    {
        a[i]= rand();
    }
    r = n-1;
    quicksort(a,p,r);
    printf("Sorted array: ");
    for (int k = 0; k < n; k++){
        printf("%d ", a[k]);
    }
    printf("\n");

    end=clock();
    CPU_time_used= ((double)(end-start)) / CLOCKS_PER_SEC;
    printf("Time used: %lf", CPU_time_used);

    return 0;
}