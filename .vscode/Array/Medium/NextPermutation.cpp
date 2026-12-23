//Brute Force Solution = 1)- Generate all sorted. 2)- Linear Search. 3)- Next Index.
//Minimum Time Complexity = N x N! order.
//Better Solution = Use STL of cpp nextPermutation().
//Optimal Solution = Implement the above STL.

#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       int ind = -1;
       int n = nums.size();
       for(int i=n-2;i>=0;i--){
        if(nums[i]<nums[i+1]){
            ind = i;
            break;
        }
       }
       
       if(ind==-1){
        reverse(nums.begin(),nums.end());
        return;
       }

       int mini = n-1;
       for(int i=n-1;i>ind;i--){
        if(nums[i]>nums[ind]){
            swap(nums[i],nums[ind]);
            break;
        }
       }
       reverse(nums.begin()+ind+1,nums.end());
    }
};