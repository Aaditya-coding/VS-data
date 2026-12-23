//In first pass, the largest element bubbles up to last
#include<stdio.h>
#include<stdbool.h>
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void bubble_sort(int arr[],int n){
    for(int i=n-1;i>=0;i--){
        bool isSwapped = false;
        for(int j=0;j<i;j++){
            if(arr[j]>arr[j+1]){
                swap(&arr[j],&arr[j+1]);
                isSwapped = true;
            }
        }
        if(isSwapped==false) break;
    }
}
int main()
{
    int n;
    printf("\nEnter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements now: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    bubble_sort(arr,n);
    printf("Sorted array: \n");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
}