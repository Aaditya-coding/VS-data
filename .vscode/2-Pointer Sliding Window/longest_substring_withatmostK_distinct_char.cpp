#include<bits/stdc++.h>
using namespace std;
// Time Complexity = O(n) + O(n) + O(256)
// Space Complexity = O(256)

class Solution{
    public:
        int longestKSubstr(string &s, int k){
            int l = 0, r = 0;
            map<char, int>mpp;
            int maxLen = 0;
            while(r<s.size()){
                mpp[s[r]]++;
                while(mpp.size()>k){
                    mpp[s[l]]--;
                    if(mpp[s[l]]==0) mpp.erase(s[l]);
                    l++;
                }
                if(mpp.size()==k)
                maxLen = max(maxLen, r-l+1);
                r++;
            }
            if(maxLen==0) return -1;
            return maxLen;
        }
};

class Solution2{
    public:
        int longestKSubstr(string &s, int k){
            
        }
};