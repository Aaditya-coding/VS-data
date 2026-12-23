#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n x S) where S = total sum of all array elements
// Space Complexity = O(n x S)

class Solution{
    public:
    bool subsetSumToK(int n, int k, vector<int> &arr){
        vector<vector<bool>> dp(n, vector<bool>(k+1,0));
        for(int i=0;i<n;i++) dp[i][0] = true;
        dp[0][arr[0]] = true;
        for(int ind = 1;ind<n;ind++){
            for(int target = 1;target<=k;target++){
                bool notTake = dp[ind-1][target];
                bool take = false;
                if(arr[ind]<=target) take = dp[ind-1][target-arr[ind]];
                dp[ind][target] = take | notTake;
            }
        }
        return dp[n-1][k];
    }
    
    bool canPartition(vector<int> &arr, int n){
        int totsum =0;
        for(int i=0;i<n;i++) totsum += arr[i];
        if(totsum % 2) return false;
        int target = totsum/2;

        return subsetSumToK(n,target,arr);
    }
};