#include<stdio.h>
int main(){
    int arr[100];
    int size,i,element;

   printf("Enter the size of the array: ");
   scanf("%d", &size);

   printf("Enter the elements of the array:\n");
   for (i = 0; i < size; i++) {
      scanf("%d", &arr[i]);
  }
  for (i = 0; i < size; i++) {
      printf("%d ",arr[i]);
  }
  printf("\nEnter delete index:");
  scanf("%d",&element);
  for(i=element;i<size;i++){  
    arr[i]=arr[i+1];
    size--;
  }
  printf("Final result:");
   for(i=0;i<size;i++){  
    printf("%d ",arr[i]);
  }


    return 0;
}