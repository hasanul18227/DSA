#include<stdio.h>
int main (){
    int n,frequency=0,sum=0;
    printf("Enter the array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements:",n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int element;
    printf("Enter the element to find frequency:");
    scanf("%d",&element);
    for (int i = 0; i < n; i++)
    {
       if (arr[i]==element){
        frequency++;
        sum+=arr[i];
       }
    }
    printf("The frequency of %d is:%d",element,frequency);
    printf("\nThe sum is :%d",sum);
    
    return 0;
}