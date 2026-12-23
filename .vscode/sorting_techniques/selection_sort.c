//Time Complexity = O(n^2)
//Space Complexity = O(1)
#include<stdio.h>
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
void selection_sort(int arr[],int n){
    int min = 0;
    for(int i=0;i<n-1;i++){
        min = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]) min = j;
        }
        if(min!=i) swap(&arr[min],&arr[i]);
    }
}
int main(){
    int n;
    printf("Enter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    selection_sort(arr,n);
    printf("AFTER SELECTION SORT\n");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
}