#include<stdio.h>
int main(){
    int arr[100],count;
    printf("Enter the size of array:");
    scanf("%d",&count);
    for (int i = 0; i < count; i++){
        scanf("%d",&arr[i]);
    }
    printf("The ARRAY is:");
    for (int i = 0; i < count; i++)
    {
        printf("%d ",arr[i]);
    }

    printf("\nEnter new element:");
    int new_element;
    scanf("%d",&new_element);
    arr[count]=new_element;
    count++;
    for (int i = 0; i < count; i++)
    {
        printf("%d ",arr[i]);
    }
    
    



    return 0;
}