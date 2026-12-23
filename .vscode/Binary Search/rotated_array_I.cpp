// Identify the sorted half. Its guaranteed that either the left or the right half will always be sorted.
#include<bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
using namespace std;

// Time Complexity = O(log n)
// Space Complexity = O(1)

class solution{
public:
    int searchRotatedSorted(int arr[], int n, int x){
        //Write your code here...
        int low = 0;
        int high = n-1;
        int ans = -1;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(arr[mid] == x)ans = mid;
            if(arr[low]<=arr[mid]){
                if(arr[mid]>=x and x>=arr[low]){
                    high = mid-1;
                }
                else low = mid+1;
            }
            else{
                if(arr[mid]<=x and x<=arr[high]){
                    low = mid+1;
                }
                else high = mid-1;
            }
        }
        return ans;
    }
};