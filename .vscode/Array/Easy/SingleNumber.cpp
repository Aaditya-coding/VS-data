//Find the number that appears once, and the others twice.
//Time Complexity = O(n).
//Space Complexity = O(1).
#include <bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int getSingle(vector<int>&arr)
    {
        int n = arr.size();
        int x1 = 0;
        for(int i=0;i<n;i++)
        x1^=arr[i];
        return x1;
    }
};