#include<bits/stdc++.h>
using namespace std;

// Memoization
// Time Complexity = O(n)
// Space Complexity = O(n) + O(n)

class Solution {
  public:
  int f(int ind, vector<int>& arr, vector<int>& dp){
      if(ind == 0) return arr[ind];
      if(ind < 0) return 0;
      
      if(dp[ind]!=-1) return dp[ind];
      int pick = arr[ind] + f(ind-2,arr,dp);
      int nonpick = 0 + f(ind-1,arr,dp);
    
      return dp[ind] = max(pick,nonpick);
  }
    int findMaxSum(vector<int>& arr) {
        // code here
        int n = arr.size();
        vector<int> dp(n,-1);
        return f(n-1,arr,dp);
    }
};

// Tabulation + Space Optimisation
// Time Complexity = O(n)
// Space Complexity = 1

class Solution {
  public:
    int findMaxSum(vector<int>& arr) {
        // code here
        int n = arr.size();
        int prev = arr[0];
        int prev2 = 0;
        for(int i=1; i<n;i++){
            int take = arr[i];
            if(i>1) take+=prev2;
            int nontake = 0 + prev;
            int curi = max(take, nontake);
            prev2 = prev;
            prev = curi;
        }
        return prev;
    }
};