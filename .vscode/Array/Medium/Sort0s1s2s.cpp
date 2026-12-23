#include <bits/stdc++.h>
using namespace std;
//Better Solution.
//Time Complexity = O(2N).
//Space Complexity = O(1).
class Solution {
  public:
    void sort012(vector<int>& arr) {
        // code here
        int n = arr.size();
        int cz=0,co=0,ct=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0) cz++;
            else if(arr[i]==1) co++;
            else if(arr[i]==2) ct++;
        }
        int i=0;
        while(cz>0)
        {
           arr[i] = 0;
           i++;
           cz--;
        }
        while(co>0)
        {
            arr[i]=1;
            i++;
            co--;
        }
        while(ct>0)
        {
            arr[i]=2;
            i++;
            ct--;
        }
    }
};

//Optimal Solution = Dutch National Flag Algorithm
//Use three pointers - low,mid,high.
//Everything in the range [0....low-1] = 0.           Extreme left.
//Everything in the range [low.....mid-1] = 1.
//Everything in the range [high+1......n-1] = 2.           Extreme right.
class Solution {
  public:
    void swap(int *a, int *b)
    {
        int temp = *a;
        *a = *b;
        *b = temp;
    }
    void sort012(vector<int>& arr) {
        // code here
        int n = arr.size();
        int low = 0, mid = 0, high = n-1;
        while(mid<=high)
        {
            if(arr[mid]==0)
            {
                swap(&arr[mid],&arr[low]);
                low++;
                mid++;
            }
            else if(arr[mid]==1)
            {
                mid++;
            }
            else if(arr[mid]==2)
            {
                swap(&arr[mid],&arr[high]);
                high--;
            }
        }
    }
};
