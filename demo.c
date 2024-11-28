#include <stdio.h>
int main() {
int arr[100], n, element;
printf("Enter the size of the array: ");
scanf("%d", &n);
printf("Enter the elements of the array: \n");
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("The array is:");
for (int i = 0; i < n; i++) {
printf("%d",arr[i]);
}

printf("\nEnter the Position to be delete: ");
scanf("%d", &element);
for (int i = element; i < n; i++){
    arr[i]=arr[i+1];
    n--;
}


printf("Final array:");
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
return 0;
}