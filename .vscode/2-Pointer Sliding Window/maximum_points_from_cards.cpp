#include<bits/stdc++.h>
using namespace std;
// Time Complexity = O(2n)
// Space Complexity = O(1)

class Solution{
    public:
    int maximum_points(vector<int>&arr, int k){
        int n = arr.size();
        int lsum = 0;
        int rsum = 0,maxSum = 0;
        int rindex = n-1;
        for(int i=0;i<k;i++){
            lsum += arr[i];
            maxSum = lsum;
        }

        for(int i=k-1;i>=0;i--){
            lsum -= arr[i];
            rsum += arr[rindex];
            rindex--;
            maxSum = max(maxSum,(lsum+rsum));
        }

        return maxSum;

    }
};