//Time Complexity = O(log n)[Best Case] O(n) [Worst Case]
//Space Complexity = O(1)
#include<stdio.h>
#include<stdbool.h>
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int arr[],int lb, int ub){
    int pivot = arr[lb];
    int start = lb;
    int end = ub;
    while(start<end){
        while(arr[start]<=pivot) start++;
        while(arr[end]>pivot) end--;
        if(start<end) swap(&arr[start],&arr[end]);
    }
    swap(&arr[lb],&arr[end]);
    return end;
}
void quick_sort(int arr[],int lb, int ub){
    if(lb<ub){
        int loc = partition(arr,lb,ub);
        quick_sort(arr,lb,loc-1);
        quick_sort(arr,loc+1,ub);
    }
}
int main(){
    int n;
    printf("Enter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the array elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    quick_sort(arr,0,n-1);
    printf("AFTER QUICK SORT\n");
    for(int i=0;i<n;i++) printf("%d ",arr[i]);
}