#include<bits/stdc++.h>
using namespace std;

// Time Complexity = 
// Space Complexity = 

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());

        int n = piles.size();
        int max = piles[n-1];

        int low = 1;
        int high = max;

        int ans = -1;

        while(low<=high){
            int mid = low+(high-low)/2;

            int x = 0;
            long long sum = 0;
            while(x<n){
                sum+=ceil((double)piles[x]/mid);
                if(sum>h) break;
                x++;
            }

            if(sum<=h){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};