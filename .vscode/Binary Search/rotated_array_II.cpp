// Just one editing, shrink the searching window if middle, left most and rightmost elements are equal.
// Time Complexity = O(log n)
// Space Complexity = O(1);

#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    bool searchRotatedSorted(int arr[], int n, int k){
        int low = 0;
        int high = n-1;
        bool ans = false;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(arr[mid]==k) return true;
            if(arr[mid]==arr[low] and arr[mid]==arr[high]){
                low++;
                high--;
                continue;
            }
            if(arr[low]<=arr[mid]){
                if(arr[low]<=k and k<=arr[mid]) high = mid-1;
                else low = mid+1;
            }
            else{
                if(arr[mid]<=k and k<=arr[high]) low = mid+1;
                else high = mid-1;
            }
        }
        return ans;
    }
};