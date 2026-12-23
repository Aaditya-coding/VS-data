#include<bits/stdc++.h>
using namespace std;

// Time Complexity = log (sum - max + 1) x O(n)
// Space Complexity = O(1)

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int sum = 0;
        for(int i=0;i<n;i++) sum+=weights[i];
        int low = *max_element(weights.begin(),weights.end());
        int high = sum;
        int ans = -1;
        while(low<=high){
            int mid = low + (high-low)/2;
            int day = 1;
            int s = 0;
            for(int i=0;i<n;i++){
                if(s+weights[i]>mid){
                    day++;
                    s=0;
                }
                s+=weights[i];
            }
            if(day<=days){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};