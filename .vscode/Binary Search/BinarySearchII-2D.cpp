#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log m)
// Space Complexity = O(1)

class solution {
public:
    bool searchGridII(vector<vector<int>>& grid, int target) {
       int n = grid.size();
        int m = grid[0].size();
        int ans = false;
        for(int i=0;i<n;i++){
            int low = 0;
            int high = m-1;
            if(grid[i][low]<=target && target<=grid[i][high]){
                while(low<=high){
                    int mid = low + (high - low)/2;
                    if(grid[i][mid]==target) return true;
                    else if(target<grid[i][mid]) high = mid-1;
                    else low = mid+1;
                }
            }
            else continue;
        }
        return ans;
    }

};