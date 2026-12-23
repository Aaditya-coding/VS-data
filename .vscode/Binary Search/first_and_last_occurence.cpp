// use the functionalities of lower bound and upper bound in earlier problems.
#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(log n)
// Space Complexity = O(1)

class Solution {
public:
    int upperbound(vector<int>&nums, int target){
        int ans = nums.size();
        int low = 0;
        int high = nums.size()-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid]>target){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
    int lowerbound(vector<int>& nums, int target){
        int ans = -1;
        int low = 0;
        int high = nums.size() - 1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid]>=target){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int lb = lowerbound(nums,target);
        if(lb==-1 || nums[lb]!=target) return {-1,-1};
        int ub = upperbound(nums,target);
        return {lb,ub-1};
    }
};