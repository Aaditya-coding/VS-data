//Time Complexity = O(n log n)
//Space Complexity = O(n) auxillary + O(log n)
#include<stdio.h>
#include<stdlib.h>
void merge(int arr[],int lb, int mid, int ub){
    int i=lb,k=lb,j=mid+1;
    int b[ub+1];
    while(i<=mid && j<=ub){
        if(arr[i]<=arr[j]){
        b[k] = arr[i];
        i++;
        }
        else{
        b[k] = arr[j];
        j++;
        }
        k++;
    }
    if(i>mid){
        while(j<=ub){
            b[k] = arr[j];
            j++;
            k++;
        }
    }
    else{
        while(i<=mid){
            b[k] = arr[i];
            i++;
            k++;
        }
    }
    for(int i=lb;i<=ub;i++) arr[i] = b[i];
}
void merge_sort(int arr[],int lb, int ub){
    if(lb<ub){
        int mid = (lb+ub)/2;
        merge_sort(arr,lb,mid);
        merge_sort(arr,mid+1,ub);
        merge(arr,lb,mid,ub);
    }
}
int main(){
    int n;
    printf("Enter the size: ");
    scanf("%d",&n);
    printf("Enter the elements: ");
    int arr[n];
    for(int i=0;i<n;i++)scanf("%d",&arr[i]);
    merge_sort(arr,0,n-1);
    printf("AFTER MERGE SORT\n");
    for(int i=0;i<n;i++)printf("%d ",arr[i]);
}