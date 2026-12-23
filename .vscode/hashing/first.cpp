#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,q;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of your array: ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int hash[13] ={0};
    
    for(int i=0;i<n;i++)
        hash[arr[i]]++;
    cout<<"Enter the number of queries you want to search: ";
    cin>>q;
    cout<<"Enter the queries: ";
    while(q>0)
    {
        int num;
        cin>>num;
        cout<<hash[num]<<" ";
        q--;
    }

}