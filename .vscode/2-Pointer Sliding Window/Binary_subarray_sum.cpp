#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(2 x 2n)
// Space Complexity = O(1)

class Solution {
  public:
    int numberOfSubs(vector<int>& arr, int target){
        int l = 0, r = 0, sum = 0, cnt = 0;
        if(target<0) return 0;
        while(r<arr.size()){
            sum += arr[r];
            while(sum>target){
                sum = sum - arr[l];
                l++;
            }
            cnt = cnt + (r-l+1);
            r++;
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& arr, int target) {
        // code here
        return (numberOfSubs(arr,target)-numberOfSubs(arr,target-1));
    }
};