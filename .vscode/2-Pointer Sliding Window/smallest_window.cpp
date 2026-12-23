#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(2n) + O(m) where n = s.size(), m = p.size()
// Space Complexity = O(256)

class Solution {
  public:
    string minWindow(string &s, string &p) {
        // code here
        int hash[256] = {0};
        int l = 0, r= 0, minLen = INT_MAX, sIndex=-1, cnt = 0;
        int m = p.size(), n = s.size(); 
        for(int i=0;i<m;i++){
            hash[p[i]]++;
        }
            while(r<s.size()){
                if(hash[s[r]]>0) cnt++;
                hash[s[r]]--;
                
                while(cnt==m){
                    if(r-l+1<minLen){
                        minLen = r-l+1;
                        sIndex = l;
                    }
                    hash[s[l]]++;
                    if(hash[s[l]]>0) cnt--;
                    l++;
                }
                r++;
            }
            return sIndex == -1?"":s.substr(sIndex,minLen);
    }
};