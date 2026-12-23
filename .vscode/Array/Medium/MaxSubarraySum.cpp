#include <bits/stdc++.h>
using namespace std;
//Brute Force Solution - Check every possible subarray.
//Time Complexity - O(N^3).
//Space Complexity - O(N^2).

//Better Solution - Iterate in second loop.
//Time Complexity - O(N^2).
//Space Complexity - O(1).

//Optimal Solution - Kadane's Algorithm.
//Time Complexity - O(N).
//Space Complexity - O(1).
class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int n = arr.size();
        int sum = 0;
        int maxi = INT_MIN;
        for(int i =0;i<n;i++)
        {
            sum+=arr[i];
            maxi = max(sum,maxi);
            if(sum<0) sum = 0;
        }
        return maxi;
    }
};