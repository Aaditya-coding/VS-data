#include <bits/stdc++.h>
using namespace std;
int ssmallest(vector <int> &arr, int n)
{
 int smallest = arr[0];
 int ssmallest = INT_MAX;
 for(int i=0;i<n;i++)
 {
    if(arr[i]<smallest)
    {
        ssmallest = smallest;
        smallest = arr[i];
    }
    else if(arr[i]!=smallest and arr[i]<ssmallest )
    {
        ssmallest = arr[i];
    }
 }
 if(ssmallest = INT_MAX) return -1;
 return ssmallest;
}

int main()
{
    int n;
    cout<<"Enter the size: ";
    cin>>n;
    cout<<"Enter the elements: ";
    vector <int> arr(n);
    for(int i=0;i<n;i++)
    cin>>arr[i];
    cout<<"Second Smallest: \n"<<ssmallest(arr,n);
}