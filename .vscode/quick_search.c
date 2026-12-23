#include<stdio.h>
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i<j){
        while(arr[i]<=pivot && i<=high-1) i++;
        while(arr[j]>pivot && j>=low+1)j--;

        if(i<j) swap(&arr[i],&arr[j]);
    }

    swap(&arr[low], &arr[j]);
    return j;
}
void quick_search(int arr[],int low, int high, int k){
    if(low<=high){
    int pi = partition(arr,low,high);
    if(arr[pi]==k) printf("Found at position %d",pi);
    else if(arr[pi]>k) return quick_search(arr,low,pi-1,k);
    else if(arr[pi]<k) return quick_search(arr,pi+1,high,k);
    }
    return;
}
int main(){
    int n,k;
    printf("Enter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the element: \n");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter the key: \n");
    scanf("%d",&k);
    quick_search(arr,0,n-1,k);
}
