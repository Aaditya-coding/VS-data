#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log D);  D = maximum blooming day.
// Space Complexity = O(1)

class Solution {
public:
    bool checkDay(vector<int>& bloomDay, int day, int k, int m){
        int cnt = 0;
        int noOfB = 0;
        int n = bloomDay.size();
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=day) cnt++;
            else{
                noOfB += cnt/k;
                cnt = 0;
            }
        }
        noOfB += cnt/k;
        return noOfB>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        if((long long)m*k > n) return -1;
        
        int low = *min_element(bloomDay.begin(),bloomDay.end());
        int high = *max_element(bloomDay.begin(),bloomDay.end());
        
        while(low<=high){
            int mid = low + (high-low)/2;
            if(checkDay(bloomDay,mid,k,m)) high = mid-1;
            else low = mid+1;
        }
        return low; 
    }
};