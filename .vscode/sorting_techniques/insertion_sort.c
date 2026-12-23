#include<stdio.h>
#include<stdbool.h>

int main(){
    int n;
    printf("\nEnter the size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the array elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    insertion_sort(arr,n);
    printf("Sorted array: \n");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
}
