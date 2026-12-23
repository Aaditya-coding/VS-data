#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log m)
// Space Complexity = O(1)

class solution {
public:
    int maxElement(vector<vector<int>> &grid, int mid){
        int n = grid.size();
        int m = grid[0].size();
        int maxValue = -1;
        int index = -1;
        for(int i=0;i<n;i++){
            if(grid[i][mid]>maxValue){
                maxValue = grid[i][mid];
                index = i;
            }
        }
        return index;
    }
    vector<int> findPeakElement(vector<vector<int>> &grid) {
        int n = grid.size();
        int m = grid[0].size();
        int low = 0, high = m-1;
        while(low<=high){
            int mid = low + (high - low)/2;
            int row = maxElement(grid,mid);
            int left = mid-1>=0?grid[row][mid-1]:-1;
            int right = mid+1<m?grid[row][mid+1]:-1;
            if(grid[row][mid]>left && grid[row][mid]>right) return {row,mid};
            else if(grid[row][mid]<left) high = mid-1;
            else low = mid+1;
        }
        return {-1,-1};
    }
};