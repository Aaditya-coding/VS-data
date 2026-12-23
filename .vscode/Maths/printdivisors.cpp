#include<bits/stdc++.h>
using namespace std;
// Time Complexity = O(root n), O(k log k) where k = number of divisors
// Space Complexity = O(k)
class Solution{
    vector<int> getDivisors(int n){
        vector<int> ans;
        int x = sqrt(n);
        for(int i=1;i<=x;i++){
            if(n%i==0){
                ans.push_back(i);
                if(n/i!=i) ans.push_back(n/i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};