#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log n)
// Space Complexity = O(1)

class Solution {
  public:
    int minRemoval(vector<vector<int>> &intervals) {
        // code here
        sort(intervals.begin(), intervals.end(), 
        [] (vector<int>&a, vector<int>&b){
            return a[1] < b[1];
        });
        int n = intervals.size();
        int cnt = 1;
        int lastEndTime = intervals[0][1];
        for(int i = 1; i<n ; i++){
            if(intervals[i][0]>=lastEndTime){
                cnt++;
                lastEndTime = intervals[i][1];
            }
        }
        return n - cnt;
    }
};
