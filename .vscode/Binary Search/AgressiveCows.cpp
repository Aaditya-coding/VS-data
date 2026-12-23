#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log n + n log M)
// Space Complexity = O(1)

class Solution {
public:
    bool canWePlace(vector<int>& position, int mid, int m){
        int cntcows = 1, last = position[0];
        for(int i=1; i<position.size(); i++){
            if((position[i]-last)>=mid){
                cntcows++;
                last = position[i];
            }
            if(cntcows>=m) return true;
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int low = 1;
        int high = position[n-1];
        int ans = -1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(canWePlace(position,mid,m)){
                ans = mid;
                low = mid+1;
            }
            else high = mid-1;
        }
        return ans;
    }
};