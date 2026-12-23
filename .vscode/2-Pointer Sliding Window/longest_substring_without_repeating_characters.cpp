#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(256)

class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        // code here
        int n = s.length();
        int l = 0,r = 0, maxLen = 0, len=0;
        vector<int> hash(256,-1);
        while(r<n){
            if(hash[s[r]]!=-1){
                if(hash[s[r]]>=l) l = hash[s[r]] + 1;
            }
            len = r-l+1;
            maxLen = max(len, maxLen);
            hash[s[r]] = r;
            r++;
        }
        return maxLen;
    }
};
