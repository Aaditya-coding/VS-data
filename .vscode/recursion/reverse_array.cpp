#include <bits/stdc++.h>
using namespace std;
void f(int i, int arr[], int n)
{
    if(i>=(n/2)) return;
    swap(arr[i],arr[n-i-1]);
    f(i+1,arr,n);
}
void swap(int a, int b)
{
    a = a+b;
    b = a-b;
    a = a-b;
}
int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array: ";
    for(int i=0; i<n;i++)
    cin>>arr[i];
    f(0,arr,n);
    cout<<"Reversed array: \n";
    for(int i=0;i<n;i++)
    cout<<arr[i]<<" ";
}