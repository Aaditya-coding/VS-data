#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(log(m*n))
// Space Complexity = O(1)

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int low = 0;
        int high = m*n-1;
        bool ans = false;
        while(low<=high){
            int mid = low + (high - low)/2;
            int i = mid/m;
            int j = mid%m;
            if(matrix[i][j]==target) return true;
            else if(target<matrix[i][j]) high = mid-1;
            else low = mid+1;
        }
        return ans;
    }
};