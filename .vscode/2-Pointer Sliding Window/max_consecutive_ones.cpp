#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)+O(n)
// Space Complexity = O(1)

class Solution1 {
  public:
    int maxOnes(vector<int>& arr, int k) {
        int n = arr.size();
        int zeroes = 0;
        int l = 0, r= 0;
        int len = r-l+1;
        int maxLen= 0;
        while(r<n){
            if(arr[r]==0) zeroes++;
            while(zeroes>k){
                if(arr[l]==0) zeroes--;
                l++;
            }
            len = r-l+1;
            maxLen = max(len, maxLen);
            r++;
        }
        return maxLen;
    }
};


// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution2 {
    public:
      int maxOnes(vector<int>& arr, int k){
        int l = 0, r= 0, zeroes = 0, maxLen = 0;
        int n = arr.size();
        while(r<n){
            if(arr[r]==0) zeroes++;
            if(zeroes>k){
                if(arr[l]==0)
                    zeroes--;
                l++;
            }
            if(zeroes<=k) maxLen = max(maxLen,r-l+1);
            r++;
        }
        return maxLen;
      }
};
