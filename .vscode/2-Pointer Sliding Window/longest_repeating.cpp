#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(26)

class Solution {
  public:
    int longestSubstr(string& s, int k) {
        // code here
        int l = 0, r= 0;
        int maxlen=0,maxf=0;
        int hash[26] = {0};
        while(r<s.size()){
            hash[s[r]-'A']++;
            maxf = max(maxf,hash[s[r]-'A']);
            while((r-l+1)-maxf>k){
                hash[s[l]-'A']--;
                maxf=0;
                for(int i=0;i<25;i++) maxf = max(maxf,hash[i]);
                l++;
            }
            if((r-l+1)-maxf <= k) maxlen = max(maxlen, r-l+1);
            r++;
        }
        return maxlen;
    }
};