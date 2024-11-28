#include<stdio.h>
int main(){
    int arr[100],count;
    printf("Enter size off array:");
    scanf("%d",&count);
    for(int i=0;i<count;i++){
        scanf("%d",&arr[i]);
    }
    printf("The array is:");
    for(int i=0;i<count;i++){
        printf("%d",arr[i]);
    }
    int new_element;
    printf("\nEnter the element to be inserted: ");
    scanf("%d", &new_element);


    printf("Enter the position where the element is to be inserted:");
    int pops;
    scanf("%d",&pops);
    for(int i=0;i>=pops;i--){
        arr[i]=arr[i-1];
    }
    arr[pops-1]=new_element;
    count++;

    for(int i=0;i<count;i++){
        printf("%d",arr[i]);
    }



    return 0;
}