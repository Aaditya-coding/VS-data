#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution{
    public:
    int canReach(vector<int> &arr){
        // code here
        int jumps = 0;
        int l = 0, r = 0;
        int n = arr.size();
        while(r<n-1){
            int farthest = 0;
            for(int ind = l; ind<=r; ind++){
                farthest = max(farthest, ind+arr[ind]);
            }
            l  = r + 1;
            r  = farthest;
            jumps++;
        }
        return jumps;
    }
};