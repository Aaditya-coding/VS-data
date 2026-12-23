#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n) + O(n log n)
// Space Complexity = O(1)

class Solution {
  public:
    int solve(vector<int>& bt) {
        // code here
        sort(bt.begin(),bt.end());
        int t = 0;
        int wtTime = 0;
        int n = bt.size();
        for(int i =0; i<n;i++){
            wtTime += t;
            t += bt[i];
        }
        return (wtTime/n);
    }
};