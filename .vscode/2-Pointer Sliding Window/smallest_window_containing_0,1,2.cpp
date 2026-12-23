#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution {
  public:
    int smallestSubstring(string &s) {
        // code here
        int l = 0, r = 0, minLen = INT_MAX;
        map<char, int>mpp;
        while(r<s.size()){
            mpp[s[r]]++;
            while(mpp.size()==3){
                minLen = min(minLen, r-l+1);
                mpp[s[l]]--;
                if(mpp[s[l]]==0) mpp.erase(s[l]);
                l++;
            }
            r++;
        }
        return minLen==INT_MAX?-1:minLen;
    }
};
