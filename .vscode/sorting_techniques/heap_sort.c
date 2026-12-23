//Time Complexity = O(n log n)
//Space Complexity = O(log n)
#include<stdio.h>
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void maxheapify(int A[], int n, int i){
    int largest = i;
    int leftchild = (2*i) + 1;
    int rightchild = (2*i) + 2;
    if(leftchild<n && A[leftchild]>A[largest]) largest = leftchild;
    if(rightchild<n && A[rightchild]>A[largest]) largest = rightchild;
    if(largest!=i){
        swap(&A[largest],&A[i]);
        maxheapify(A,n,largest);
}
}

void heapsort(int A[], int n){
    for(int i=((n/2)-1);i>=0;i--)
        maxheapify(A,n,i);
    for(int i=(n-1);i>=0;i--){
        swap(&A[0],&A[i]);
        maxheapify(A,i,0);
    }
}

int main(){
    int n;
    printf("Enter the array size: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements: \n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("\n BEFORE HEAP SORT: \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    heapsort(arr,n);
    printf("\n AFTER HEAP SORT: \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}