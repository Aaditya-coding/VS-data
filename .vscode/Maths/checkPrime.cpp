#include<bits/stdc++.h>
using namespace std;
// Time Complexity = O(root n)
// Space Complexity = O(1)

class Solution {
  public:
    bool isPrime(int n) {
        // code here
        int x = sqrt(n);
        if(n==1) return false;
        bool ans = true;
        for(int i=2;i<=x;i++){
            if(n%i==0) return false; 
        }
        return ans;
    }
};
