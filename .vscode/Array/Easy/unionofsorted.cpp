#include <bits/stdc++.h>
using namespace std;

//Brute Force Solution.
//Time Complexity = 
class Solution {
  public:
    vector<int> findUnion(vector<int>& a, vector<int>& b) {
        // code here
        set<int>st;
        for(int i=0;i<a.size();i++)
        st.insert(a[i]);
        
        for(int i=0;i<b.size();i++)
        st.insert(b[i]);
        
        vector<int> uni(st.size());
        int i=0;
        for(auto it: st)
        {
            uni[i] = it;
            i++;
        }
        return uni;
    }
};

//Optimal Solution
//Time Complexity = O(n1+n2)
//Space Complexity = O(n1+n2) [Worst Case]