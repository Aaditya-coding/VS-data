#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log m log (maximum-minimum+1))
// Space Complexity = O(1)

class solution {
public:
    int ub(vector<int> &grid, int mid){
        int n = grid.size();
        int low = 0;
        int high = n-1;
        int ans = n;
        while(low<=high){
            int m = low + (high-low)/2;
            if(grid[m]>mid){
                ans = m;
                high = m-1;
            }
            else low = m+1;
        }
        return ans;
    }
    int blackbox(vector<vector<int>> &grid, int mid){
        int cnt = 0;
        int n = grid.size();
        for(int i=0;i<n;i++){
            cnt+=ub(grid[i],mid);
        }
        return cnt;
    }
    int findMedian(vector<vector<int>> &grid, int r, int c){
        int low = INT_MAX;
        int high = INT_MIN;
        for(int i = 0; i < r; i++) {
            low = min(low, grid[i][0]);
            high = max(high, grid[i][c-1]);
}
        while(low<=high){
            int mid = low + (high - low)/2;
            int smallerEquals = blackbox(grid,mid);
            if(smallerEquals<=((r*c)/2)) low = mid+1;
            else high = mid-1;
        }
        return low;
    }
};