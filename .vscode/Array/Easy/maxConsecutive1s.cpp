//Time Complexity: O(n).
//Space Complexity: O(1).
#include <bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int MaxConsecutiveOnes(vector<int>&arr)
    {
        int n = arr.size();
        int cnt = 0, mx = 0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==0) cnt=0;
            else cnt++;
            if(cnt>mx) mx = cnt;       
        }
        return mx;
    }
};