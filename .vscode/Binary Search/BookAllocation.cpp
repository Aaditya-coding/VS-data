#include <bits/stdc++.h>
using namespace std;

// Brute Force Approach
// Time Complexity = O(n x (sum-max+1))
// Space Complexity = O(1)
class solution {
public:
    int helper(vector<int>& arr, int m){
        int student = 1;
        int pages = 0;
        int n = arr.size();
        for(int i=0;i<n;i++){
            if(pages+arr[i]<=m){
                pages+=arr[i];
            }
            else{
                pages = arr[i];
                student++;
            }
        }
        return student;
    }
    long long bookAllocation(vector<int>& arr, int k) {
       int n = arr.size();
       int low = *max_element(arr.begin(),arr.end());
       int high = 0;
       for(int i=0;i<n;i++) high+=arr[i];
       for(int i=low;i<high;i++){
           if(helper(arr,i)==k) return i;
       }
       return -1;
    }

};

// Optimal Solution
// Time Complexity = O(n x log(sum-max+1))
// Space Complexity = O(1)
class Solution {
public:
    int helper(vector<int>& nums, int m){
        int student = 1;
        int pages = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(pages+nums[i]<=m) pages+=nums[i];
            else{
                pages = nums[i];
                student++;
            }
        }
        return student;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = *max_element(nums.begin(),nums.end());
        int high = 0;
        for(int i=0;i<n;i++) high+=nums[i];
        int ans = -1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(helper(nums,mid)<=k){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};