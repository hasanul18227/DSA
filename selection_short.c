
#include<stdio.h>
void selectionSort(int arr[], int n) {
    int i, j, minIndex, temp;
    
    for (i = 0; i < n - 1; i++) {

        minIndex = i;
        
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

void printArray(int arr[],int  size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int main(){
    int arr[100],size;
    printf("Enter the size of this array:");
    scanf("%d",&size);
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is:");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
/*
    printf("\nOriginal array: \n");
    printArray(arr, size);
*/   
    selectionSort(arr, size);
    
    printf("\n-aSorted array: \n");
    printArray(arr, size);

    return 0;
}