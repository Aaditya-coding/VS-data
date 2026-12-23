#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution {
  public:
    bool canReach(vector<int> &arr) {
        // code here
        int n = arr.size();
        int maxJ = 0;
        for(int i =0; i<n; i++){
            if(i>maxJ) return false;
            maxJ = max(maxJ, i+arr[i]);
        }
        return true;
    }
};