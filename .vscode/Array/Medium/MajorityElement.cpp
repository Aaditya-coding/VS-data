#include <bits/stdc++.h>
using namespace std;
//Brute Force Solution.
//Time Complexity: O(n^2).
class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
      int n = arr.size();
      for(int i=0;i<n;i++)
      {
          int cnt = 0;
          for(int j=0;j<n;j++)
          {
              if(arr[i]==arr[j]) cnt++;
          }
          if(cnt>(n/2)) return arr[i];
          cnt==0;
      }
      return -1;
    }
};
//Better Solution- Use Hash-Map.
//Time Complexity: O(NlogN) + O(N).
//Space Complexity: O(N).
class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
      int n = arr.size();
      map<int,int> mpp;
      for(int i=0;i<n;i++)
      {
          mpp[arr[i]]++;
      }
      for(auto it: mpp)
      {
          if(it.second>(n/2)) return it.first;
      }
      return -1;
    }
};
//Optimal Solution: Moore's Voting Algorithm.
//Make two variables: el = not initialised, cnt = 0.
//Time Complexity = O(2N).
//Space Complexity = O(1).
class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
      int n = arr.size();
      int el = arr[0], cnt = 0,fl=0;
      int num = 0;
      for(int i=0;i<n;i++)
      {
          if(cnt==0) el = arr[i];
          if(arr[i]==el) 
          {
              cnt++;
              num = arr[i];
          }
          else cnt--;
      }
      for(int i=0;i<n;i++)
      {
          if(arr[i]==num) fl++;
      }
      if(fl>(n/2)) return num;
      return -1;
    }
};