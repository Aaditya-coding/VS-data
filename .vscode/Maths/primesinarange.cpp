#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(r log(log r))
// Space Complexity = O(r)

class Solution {
  public:
    
    vector<int> primeRange(int l, int r) {
        // code here
        vector<int> prime(r+1,1);
        vector<int> ans;
        vector<int> final;
        
        prime[0] = prime[1] = 1;
        
        for(int i=2;i*i<=r;i++){
            if(prime[i]==1){
                for(int j=i*i;j<=r;j+=i) prime[j]=0;
            }
        }
        for(int i=max(2,l);i<=r;i++){
            if(prime[i]==1)
            ans.push_back(i);
        }
        
        return ans;
    }
};