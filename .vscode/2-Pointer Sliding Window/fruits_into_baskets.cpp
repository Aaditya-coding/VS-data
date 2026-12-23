#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(2n) 
// Space Complexity = O(k)

class Solution{
    public:
        int FruitsintoBaskets(vector<int>&arr, int k){
            int n = arr.size();
            int l = 0, r = 0, maxLen = 0;
            map<int, int> mpp;
            while(r<n){
                mpp[arr[r]]++;
                if(mpp.size()>k){
                    while(mpp.size()>k){
                        mpp[arr[l]]--;
                        if(mpp[arr[l]]==0) mpp.erase(arr[l]);
                        l++;
                    }
                }
                if(mpp.size()<=k){
                    maxLen = max(maxLen, r-l+1);
                }
                r++;
            }
            return maxLen;
        }
};