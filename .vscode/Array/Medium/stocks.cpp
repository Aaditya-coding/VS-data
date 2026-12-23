//If you are selling on ith day, you buy on the minimum price from 1st to (i-1)th day.
//Time Complexity = O(n).
//Space Complexity = O(1).
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int maximumProfit(vector<int> &prices) {
        // code here
        int n = prices.size();
        int mini = prices[0];
        int profit = 0;
        for(int i=0;i<n;i++)
        {
            int cost = prices[i] - mini;
            profit = max(profit,cost);
            mini = min(mini,prices[i]);
        }
        return profit;
    }
};

