#include<stdio.h>
int main(){
    int arr[100],count;
    printf("Enter size off array:");
    scanf("%d",&count);
    for(int i=0;i<count;i++){
        scanf("%d",&arr[i]);
    }
    printf("\nThe array is:");
    for(int i=0;i<count;i++){
        printf("%d ",arr[i]);
    }
    printf("\nEnter the elemrnt in first:");
    int new_element;
    scanf("%d",&new_element);
    for(int i=0;i>0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=new_element;
    count++;

    for(int i=0;i<count;i++){
        printf("%d ",arr[i]);
    }



    return 0;
}