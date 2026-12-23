#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(2 x 2n)
// Space Complexity = O(2 x n)  [because map is used]

class Solution {
  public:
    int helperfunc(vector<int> &arr, int k){
        int l = 0, r= 0;
        int cnt = 0;
        map<int, int>mpp;
        while(r<arr.size()){
            mpp[arr[r]]++;
            while(mpp.size()>k){
                mpp[arr[l]]--;
                if(mpp[arr[l]]==0) mpp.erase(arr[l]);
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
        
    }
    int exactlyK(vector<int> &arr, int k) {
        // code here
        return (helperfunc(arr,k) - helperfunc(arr,k-1));
    }
};