#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(root n) that too for worst case
// Space Complexity = O(1)

class Solution{
    public:
    int SPF(int n){
        if(n<=1) return n;
        for(int i=2;i*i<=n;i++){
            if(n%i==0) return i;
        }
        return n;
    }
};
