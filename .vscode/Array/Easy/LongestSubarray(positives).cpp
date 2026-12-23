//Brute Force Solution
//Time Complexity = O(n^3) [around].

#include <bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int LongestSubarray(vector<int>&arr, int k)
    {
        int n = arr.size();
        int s = 0,l=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                for(int x=i;x<=j;x++)
                s+=arr[x];
                if(s==k) l = max(l,j-i+1);
                s=0;
            }
        }
        return l;
    }
};

//Optimal Solution
//Time Complexity = O(2N).
//Space Complexity = O(1).
class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int left = 0, right = 0;
        int sum = arr[0];
        int maxLen = 0;
        int n = arr.size();
        while(right<n)
        {
            while(left<=right and sum > k)
            {
                sum = sum - arr[left];
                left++;
            }
            if(sum == k) maxLen = max(maxLen, (right-left+1));
            right++;
            if(right<n) sum = sum + arr[right];
        }
        return maxLen;
    }
};