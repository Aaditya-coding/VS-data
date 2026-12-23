#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(root n)
// Space Complexity = O(log n) in worst case

class Solution {
  public:
    vector<int> primeFac(int n) {
        // code here
        int x = sqrt(n);
        set<int> s;
        vector<int> ans;
        
        for(int i=2;i<=x;i++){
            while(n%i==0){
                s.insert(i);
                n = n/i;
            }
        }
        if(n>1) s.insert(n);
        
        for(auto it: s){
            ans.push_back(it);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};