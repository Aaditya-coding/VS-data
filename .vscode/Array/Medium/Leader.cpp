#include <bits/stdc++.h>
using namespace std;
//Brute Force Solution - Use two loops.
class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        int n = arr.size();
        int fl = 0;
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                if(arr[i]<arr[j])
                fl++;
            }
            if(fl==0) ans.push_back(arr[i]);
            fl=0;
        }
        return ans;
    }
};
//Optimal Solution - Traverse the array from end and check if any element is bigger than it or wot.
class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        int n = arr.size();
        int max = INT_MIN;
        vector<int> ans;
        for(int i=n-1;i>=0;i--)
        {
            if(arr[i]>=max)
            {
                max = arr[i];
                ans.push_back(arr[i]);
            }
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};