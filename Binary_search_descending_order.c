#include <stdio.h>
int main (){
    int arr[100];
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    printf("Enter array element: \n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is: ");
    for(int i=0;i<n;i++ ){
        printf("%d ",arr[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[i]<arr[j+1]){
             int temp;
             temp=arr[j];
             arr[j]=arr[j+1];
             arr[j+1]=temp;
            }
        }
    }
    printf("\nThe descending elements is:");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}